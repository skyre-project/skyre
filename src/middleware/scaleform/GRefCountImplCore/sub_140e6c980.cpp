// name: GImageInfoBaseImpl::GetTexture  // src: SCALEFORM_SDK (slot 5 of GImageInfoBaseImpl's vtable in the GFx 3.3.94 library; makes the texture for a renderer)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GTexture.h"
#include "types/GImageInfoBaseImpl.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140e6c980_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e6c980_unk10 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e6c980_unk10) == 0x18, "Struct_140e6c980_unk10 layout");
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140e6c980(GImageInfoBaseImpl* self, char* prenderer) {
    void* result = self->pTexture;
    if (result)
        return result;
    void* newTexture = (*(void* (**)(void*))(*(char**)prenderer + 0x10))(prenderer);
    GTexture* texture = self->pTexture;
    void* createdTexture = newTexture;
    if (texture && _InterlockedExchangeAdd((volatile long*)&texture->RefCount, -1) == 1)
        texture->vtbl->__vecDelDtor(texture, 1);
    self->pTexture = (GTexture*)createdTexture;
    if (createdTexture) {
        bool created = (*(bool (**)(void*, void*))((Struct_140e6c980_unk10*)self->__vftable_10)->unk10)(&self->__vftable_10, prenderer);
        GTexture* reloadedTexture = self->pTexture;
        if (created) {
            reloadedTexture->vtbl->AddChangeHandler(reloadedTexture, &self->__vftable_10);
            return self->pTexture;
        } else {
            if (reloadedTexture) {
                if (_InterlockedExchangeAdd((volatile long*)&reloadedTexture->RefCount, -1) == 1)
                    reloadedTexture->vtbl->__vecDelDtor(reloadedTexture, 1);
            }
            createdTexture = 0;
            self->pTexture = 0;
        }
    }
    return createdTexture;
}
