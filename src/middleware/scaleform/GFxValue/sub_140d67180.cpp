// name: GFxSprite::SetStateChangeFlags  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.933; declared void GFxSprite::SetStateChangeFlags(unsigned char))
// Clears/sets 2-bit field (bits 16-17) of this+0xe8 from a2, then virtual-dispatches +0x170 over the child array.
#include "types/GFxSprite.h"
extern "C" __int64 sub_140d67180(GFxSprite* self, unsigned char a2) {
    unsigned int* flags = &self->unkE8;
    *flags &= 0xFFFCFFFFu;
    unsigned long long i = 0;
    unsigned long long n = self->DisplayList_DisplayObjectArray_Size;
    unsigned int t = (a2 & 3) << 16;
    *flags |= t;
    __int64 result = t;
    if (n) {
        do {
            char* o = ((char**)self->DisplayList_DisplayObjectArray)[i];
            result = (*(__int64 (**)(void*, unsigned int))(*(char**)o + 0x170))(o, a2);
            ++i;
        } while (i < n);
    }
    return result;
}
