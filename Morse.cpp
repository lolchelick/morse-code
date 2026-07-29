#include "Morse.h"

const std::map<char, std::string> MorseMessage::keys = {
{'A', ".-"},
{'B', "-..."},
{'C', "-.-."},
{'D', "-.."},
{'E', "."},
{'F', "..-."},
{'G', "--."},
{'H', "...."},
{'I', ".."},
{'J', ".---"},
{'K', "-.-"},
{'L', ".-.."},
{'M', "--"},
{'N', "-."},
{'O', "---"},
{'P', ".--."},
{'Q', "--.-"},
{'R', ".-."},
{'S', "..."},
{'T', "-"},
{'U', "..-"},
{'V', "...-"},
{'W', ".--"},
{'X', "-..-"},
{'Y', "-.--"},
{'Z', "--.."},
{'0', "-----"},
{'1', ".----"},
{'2', "..---"},
{'3', "...--"},
{'4', "....-"},
{'5', "....."},
{'6', "-...."},
{'7', "--..."},
{'8', "---.."},
{'9', "----."},
{'.', ".-.-.-"},
{',', "--..--"},
{'?', "..--.."},
{'\'', ".----."},
{'!', "-.-.--"},
{'/', "-..-."},
{'(', "-.--."},
{')', "-.--.-"},
{'&', ".-..."},
{':', "---..."},
{';', "-.-.-."},
{'=', "-...-"},
{'+', ".-.-."},
{'-', "-....-"},
{'_', "..--.-"},
{'"', ".-..-."},
{'$', "...-..-"},
{'@', ".--.-."},
{' ', "/"}
};

MorseMessage::MorseMessage(const std::string &source, bool toCipher){
    if(toCipher == true){
        m_SrcMsg = source;
        m_MorseMsg = "";
        std::string HigherCaseSrc = m_SrcMsg;
        for (char& c : HigherCaseSrc) {
            c = std::toupper(c);
        }
        for(int i = 0; i < source.size(); i++){
            auto it = keys.find(HigherCaseSrc[i]);
            if(it != keys.end()){
                for(int i = 0; i < it->second.size(); i++){
                    m_MorseMsg += it->second[i];
                }
                m_MorseMsg += ' ';
            }
            else{
                std::cerr << "Error: " << "the symbol{" << HigherCaseSrc[i] <<"} does not exist in keys" << std::endl;
            }
        }
    }
    else{
        m_MorseMsg = source;
        m_SrcMsg = "";
        std::string tempMorse = "";
        auto it = m_MorseMsg.begin();
        while (it != m_MorseMsg.end()) {
            if (*it == ' ' || *it == '/') {
                if (!tempMorse.empty()) {
                    auto itKeys = std::find_if(keys.begin(), keys.end(),
                    [&tempMorse](const std::pair<char, std::string> &pair) {
                        return pair.second == tempMorse;
                });
            
            if (itKeys != keys.end()) {
                m_SrcMsg += itKeys->first;
                tempMorse = "";
            } else {
                std::cerr << "Error: the sequence {" << tempMorse << "} does not exist" << std::endl;
                tempMorse = "";
            }
        }
    }else {
        tempMorse += *it;
    }
    it++;
}
    }
}

