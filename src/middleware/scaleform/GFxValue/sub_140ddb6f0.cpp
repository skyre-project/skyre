// name: GFxButtonCharacter::SetStateChangeFlags  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.875; declared void GFxButtonCharacter::SetStateChangeFlags(unsigned char))
#include "types/GFxButtonCharacter.h"
#include <windows.h>
extern "C" long long sub_140ddb6f0(GFxButtonCharacter* self, unsigned char stateBits /* src: GUESS (medium) */) {
    unsigned int* flags = (unsigned int*)&self->stateFlags;
    *flags &= 0xFFFCFFFFu;
    size_t i = 0;
    size_t n = self->recordCharacterCount;
    unsigned int tmp = (unsigned int)(stateBits & 3) << 16;
    long long result = tmp;
    *flags |= tmp;
    if (n) {
        do {
            char* arr = (char*)self->recordCharacters;
            char* obj = ((char**)arr)[i];
            if (obj)
                result = (*(long long (**)(void*, unsigned int))(*(char**)obj + 0x170))(obj, stateBits);
            ++i;
        } while (i < n);
    }
    return result;
}
