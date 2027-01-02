// name: GImageInfo::SetTextureUsage  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.838; declared void GImageInfo::SetTextureUsage(unsigned int))
// Conditional rebind: release refcounted ref at +0x18 via vcall +0x58, store new id at +0x20.
#include "types/GTexture.h"
#include "types/GImageInfo.h"
#include <intrin.h>

namespace {
// Struct_140e6cdf0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e6cdf0_a1 {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140e6cdf0_a1) == 0x30, "Struct_140e6cdf0_a1 layout");
}

extern "C" void sub_140e6cdf0(GImageInfo* self, unsigned usage) {
    if (self->pImage) {
        if (usage) {
            if (usage != self->TextureUsage) {
                GTexture* texture = self->pTexture;
                if (texture) {
                    texture->vtbl->RemoveChangeHandler(texture, (unsigned char*)&self->__vftable_GTexture_ChangeHandler);
                    GTexture* reloadedTexture = self->pTexture;
                    if (reloadedTexture) {
                        if (_InterlockedExchangeAdd((volatile long*)&reloadedTexture->RefCount, -1) == 1)
                            reloadedTexture->vtbl->__vecDelDtor(reloadedTexture, 1);
                    }
                    self->pTexture = 0;
                }
            }
        }
        self->TextureUsage = usage;
    }
}
