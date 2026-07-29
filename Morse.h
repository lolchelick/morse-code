#include <iostream>
#include <map>
#include <string>
#include <algorithm>


class MorseMessage{
private:
    static const std::map<char, std::string> keys;
    std::string m_SrcMsg;
    std::string m_MorseMsg;
public:
    MorseMessage() = default;
    MorseMessage(const std::string &source, bool toCipher = true);
    ~MorseMessage(){}
    std::string getCipher(){
        return m_MorseMsg;
    }
    std::string getSource(){
        return m_SrcMsg;
    }
};