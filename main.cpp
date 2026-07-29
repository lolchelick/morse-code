#include "Morse.h"



int main(){
    MorseMessage mm("Dasha, I love you pupsik moy");
    std::cout << "Original: " << mm.getSource() << std::endl;
    std::cout << "Morse Version: " << mm.getCipher() << std::endl;
    MorseMessage mm2(mm.getSource(), false);
    std::cout << "Deciphered: " << mm2.getSource() << std::endl;
}