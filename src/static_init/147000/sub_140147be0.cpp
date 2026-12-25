// name: BSTCaseInsensitiveStringMap<Setting *>::hash_function  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of NiTMapBase<DFALL<NiTMapItem<char const *,Setting *> >,char const *,Setting *>; the name our header has for it from CommonLib; LE: KeyToHashIndex)
// Case-insensitive 33-hash of a C string, reduced modulo *(uint32*)(self+8).
#include "types/BSTCaseInsensitiveStringMap.h"
extern "C" __declspec(dllimport) int tolower(int c);

extern "C" unsigned int sub_140147be0(BSTCaseInsensitiveStringMap* self, char* s) {
    char c = *s;
    unsigned int h = 0;
    char* p = s;
    if (c) {
        do {
            h = (unsigned int)(int)(char)tolower(c) + 0x21 * h;
            ++p;
            c = *p;
        } while (c);
    }
    return h % self->hashSize;
}
