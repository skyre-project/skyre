// name: AppResourceCaching::`anonymous namespace'::Manager::UpcasePath  // src: FO4_PDB (?UpcasePath@Manager@?A0x3b5d64e6@AppResourceCaching@@AEAAPEBDPEADPEBD@Z, matched within its source file (tools: small pool), confidence: medium: score 13.2, gap 10.2)
// sub_14063e370: copy string a3 to a2 uppercasing letters, normalising '/' and '\\' via sub_140ed79c0; returns a2
#include <windows.h>

// Opaque_14063e370_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14063e370_ctx;

extern "C" unsigned int BSResource_QPathSeparator();  // 140ed79c0
extern "C" __declspec(dllimport) int toupper(int);

extern "C" char* sub_14063e370(Opaque_14063e370_ctx* ctx /* src: GUESS (low) */, char* dest /* src: GUESS (high) */, char* src /* src: GUESS (high) */) {
    char* writePtr = dest;  // src: GUESS (high)
    char keepGoing = 1;  // src: GUESS (high)
    do {
        int ch = *src++;  // src: GUESS (high)
        char outChar;  // src: GUESS (high)
        if (ch) {
            if (ch == 0x2f || ch == 0x5c) {
                // path separators are normalised through a helper
                outChar = (char)(unsigned char)BSResource_QPathSeparator();
            } else if ((unsigned)(ch - 0x61) <= 0x19) {
                outChar = (char)toupper(ch);
            } else {
                outChar = (char)ch;
            }
        } else {
            keepGoing = 0;
            outChar = (char)ch;
        }
        *writePtr++ = outChar;
    } while (keepGoing);
    return dest;  // src: GUESS (low)
}
