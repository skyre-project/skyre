// name: GTextureD3D1x::~GTextureD3D1x  // src: GUESS (confidence: medium) (sets the vtable, releases texture and view, takes itself out of the renderer's list and destroys the base)
// Destructor-like cleanup: vtable reset, release held objects, unlink list node under CS, tail-call base dtor.
#include "types/GVClass_141ab7618.h"
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_141187a20_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141187a20_v3 {
    unsigned char _pad_0[0x640];
    unsigned char lock[0x8];  // 640  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141187a20_v3) == 0x648, "Struct_141187a20_v3 layout");
}

namespace {
// Struct_141187a20_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141187a20_unk10 {
    unsigned char _pad_0[0x8];
    void* prev;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141187a20_unk10) == 0x10, "Struct_141187a20_unk10 layout");
}

extern "C" char DAT_141ab7618[];
extern "C" void GRendererD3D1xImpl_QueueForRelease(void*, void*);  // 141187fa0
extern "C" __int64 GTextureImplNode_dtor(void*);  // 1411a3e60

extern "C" __int64 sub_141187a20(GVClass_141ab7618* self) {
    *(void**)self = GTextureD3D1x_vftable;
    void* unk70 = self->texture;
    if (unk70) {
        if (self->renderer) {
            GRendererD3D1xImpl_QueueForRelease(self->renderer, unk70);
            GRendererD3D1xImpl_QueueForRelease(self->renderer, self->shaderResourceView);
        } else {
            (*(void (**)(void*))(*(char**)unk70 + 0x10))(unk70);
            (*(void (**)(void*))(*(char**)self->shaderResourceView + 0x10))(self->shaderResourceView);
        }
    }
    Struct_141187a20_v3* unk68 = (Struct_141187a20_v3*)self->renderer;
    if (unk68) {
        EnterCriticalSection((LPCRITICAL_SECTION)&unk68->lock);
        if (self->prev) {
            ((Struct_141187a20_unk10*)self->unk10)->prev = self->prev;
            *(void**)self->prev = self->unk10;
            self->unk10 = 0;
            self->prev = 0;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&unk68->lock);
    }
    return GTextureImplNode_dtor(self);
}
