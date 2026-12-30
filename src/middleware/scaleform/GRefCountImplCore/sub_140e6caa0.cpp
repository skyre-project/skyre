// name: GImageInfo::OnChange  // src: SCALEFORM_SDK (slot 1 of GImageInfo's change handler vtable in the GFx 3.3.94 library; drops the texture when the renderer goes)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GImageInfo__GTexture__ChangeHandler.h"
#include <intrin.h>

namespace {
// Struct_140e6caa0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e6caa0_v6 {
    char* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e6caa0_v6) == 0x10, "Struct_140e6caa0_v6 layout");
}
// Conditional virtual dispatch on this->+8 followed by lock-free refcount release of this->+8 and null store.
extern "C" long long sub_140e6caa0(GImageInfo__GTexture__ChangeHandler* self, long long prenderer, int changeType) {
    char* unk08 = (char*)self->texture;
    long long* texturePtr = (long long*)&self->texture;
    long long result = 0;
    if (unk08 && (changeType == 2 || (changeType == 1 && self->unk18 == nullptr))) {
        char* p = (char*)self;
        if (p == (char*)0x10)
            p = 0;
        result = (*(long long (**)(void*, void*))(*(char**)unk08 + 0x58))(unk08, p);
        Struct_140e6caa0_v6* oldTexture = (Struct_140e6caa0_v6*)(*texturePtr);
        if (oldTexture) {
            result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldTexture->refCount, -1);
            if ((int)result == 1) {
                if (oldTexture)
                    (*(void (**)(void*, int))(oldTexture->vtbl))(oldTexture, 1);
            }
        }
        *texturePtr = 0;
    }
    return result;
}
