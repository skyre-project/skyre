// name: GRenderTargetD3D1x::AddChangeHandler  // src: SCALEFORM_SDK (slot 5 of the vtable 141ab7728, where the header GRenderer.h has GRenderTarget::AddChangeHandler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411a4130: push a2 into the vector at this+0x30 (lazily allocating a 0x18-byte header; flag at this+0x28)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_1411a4130_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411a4130_a2;
// Opaque_1411a4130_v2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411a4130_v2;

namespace {
// Struct_1411a4130_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411a4130_self {
    unsigned char _pad_0[0x28];
    char isArray;  // 28  src: GUESS (medium)
    unsigned char _pad_29[0x7];
    void* handlers;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411a4130_self) == 0x38, "Struct_1411a4130_self layout");
}
extern "C" void GArrayDataBase_GTexture_ChangeHandler_Reserve(void*, void*, unsigned long long);  // 1411a4cb0
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct Vec {
    void** data;
    unsigned long long size;
    unsigned long long cap;
};

__forceinline void vpush(Vec* v, void* val) {
    unsigned long long n = v->size;
    unsigned long long cap = v->cap;
    unsigned long long nn = n + 1;
    unsigned long long nc = 0;
    bool grow = false;
    if (nn >= n) {
        if (nn >= cap) {
            nc = nn + (nn >> 2);
            grow = true;
        }
    } else if (nn < (cap >> 1)) {
        nc = nn;
        grow = true;
    }
    if (grow) GArrayDataBase_GTexture_ChangeHandler_Reserve(v, v, nc);
    v->data[nn - 1] = val;
    v->size = nn;
}
}

extern "C" void sub_1411a4130(Struct_1411a4130_self* renderTarget /* src: GUESS (medium) */, Opaque_1411a4130_a2* item /* src: GUESS (low) */) {
    Struct_1411a4130_self* self = renderTarget;
    Opaque_1411a4130_v2* unk30 = (Opaque_1411a4130_v2*)(self->handlers);
    if (!unk30) {
        self->handlers = item;
        return;
    }
    if (!self->isArray) {
        GMemoryHeap* obj = GMemory_pGlobalHeap;
        Vec* vec = (Vec*)obj->vtbl->Alloc_A(obj, 0x18, 0);
        if (vec) {
            vec->data = 0;
            vec->size = 0;
            vec->cap = 0;
        } else {
            vec = 0;
        }
        self->handlers = vec;
        if (!vec) return;
        vpush(vec, unk30);
        self->isArray = 1;
    }
    vpush((Vec*)self->handlers, item);
}
