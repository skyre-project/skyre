// name: GFxSprite::SetStateChangeFlags  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.933; declared void GFxSprite::SetStateChangeFlags(unsigned char))
// Clears/sets 2-bit field (bits 16-17) of this+0xe8 from stateBits, then virtual-dispatches +0x170 over the child array.
#include "types/GFxSprite.h"
extern "C" __int64 sub_140d67180(GFxSprite* self, unsigned char stateBits /* src: GUESS (medium) */) {
    unsigned int* flags = &self->stateFlags;
    *flags &= 0xFFFCFFFFu;
    unsigned long long i = 0;
    unsigned long long n = self->DisplayList_DisplayObjectArray_Size;
    unsigned int t = (stateBits & 3) << 16;
    *flags |= t;
    __int64 result = t;
    if (n) {
        do {
            char* o = ((char**)self->DisplayList_DisplayObjectArray)[i];
            result = (*(__int64 (**)(void*, unsigned int))(*(char**)o + 0x170))(o, stateBits);
            ++i;
        } while (i < n);
    }
    return result;
}
