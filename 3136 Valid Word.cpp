class Solution {
public:
    bool isValid(string word) {
        if (word.size() < 3) {
            return false;
        }

        int vowel = 0, consonant = 0;

        for (char c : word) {
            unsigned char uc = static_cast<unsigned char>(c);

            if (isdigit(uc)) {
                continue;
            } else if (isalpha(uc)) {
                uc = tolower(uc);

                if (uc == 'a' || uc == 'e' || uc == 'i' || uc == 'o' || uc == 'u') {
                    vowel++;
                } 
                else {
                    consonant++;
                }
            } 
            else {
                return false;
            }
        }

        return (vowel > 0) && (consonant > 0);
    }
};