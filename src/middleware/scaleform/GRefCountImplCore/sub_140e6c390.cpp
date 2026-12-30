// name: GImageInfoBaseImpl::~GImageInfoBaseImpl  // src: SCALEFORM_SDK (called from a matched function 0.875; declared GImageInfoBaseImpl::~GImageInfoBaseImpl(void))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GTexture.h"
#include "types/GImageInfoBaseImpl.h"
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_140e6c390_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e6c390_v3 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e6c390_v3) == 0x10, "Struct_140e6c390_v3 layout");
}

extern "C" char DAT_141a3fc60[];
extern "C" char DAT_141a3fc98[];
extern "C" char DAT_141a3fbf0[];
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100

extern "C" void sub_140e6c390(GImageInfoBaseImpl* self) {
    ((void**)self)[0] = GImageInfoBaseImpl_vftable;
    self->__vftable_10 = GImageInfoBaseImpl_vftable_GTexture_ChangeHandler;
    GTexture* texture = (GTexture*)self->pTexture;
    if (texture) {
        texture->vtbl->RemoveChangeHandler(texture, &self->__vftable_10);
        Struct_140e6c390_v3* heldTexture = (Struct_140e6c390_v3*)(*(void**)&self->pTexture);
        if (heldTexture) {
            if (_InterlockedExchangeAdd((volatile long*)&heldTexture->refCount, -1) == 1)
                (*(void (**)(void*, int))(heldTexture->vtbl))(heldTexture, 1);
        }
    }
    self->__vftable_10 = GTexture_ChangeHandler_vftable;
    GRefCountImplCore_dtor_f3100((void**)self);
}
