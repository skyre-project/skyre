// name: GTextureD3D1x::AddChangeHandler  // src: SCALEFORM_SDK (slot 10 of the vtable 141ab7618, where the header GRenderer.h has GTexture::AddChangeHandler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411a4270: push into a lazily-created growable pointer array stored at a1+0x30 (flag at a1+0x28).
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names
// Opaque_1411a4270_v11: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411a4270_v11;
// Opaque_1411a4270_v2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411a4270_v2;

namespace {
// Struct_1411a4270_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411a4270_a1 {
    unsigned char _pad_0[0x28];
    char isArray;  // 28  src: GUESS (medium)
    unsigned char _pad_29[0x7];
    void* handlers;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411a4270_a1) == 0x38, "Struct_1411a4270_a1 layout");
}

namespace {
// Struct_1411a4270_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411a4270_v5 {
    void* entries;                        // 00  src: GUESS (medium)
    void* count;                        // 08  src: GUESS (medium)
    void* capacity;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411a4270_v5) == 0x18, "Struct_1411a4270_v5 layout");
}

extern "C" void GArrayDataBase_GTexture_ChangeHandler_Reserve(void*, void*, unsigned long long);  // 1411a4cb0
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
__forceinline void push_back_ptr(void** v, void* val) {
    unsigned long long n1 = (unsigned long long)v[1];
    unsigned long long cap = (unsigned long long)v[2];
    unsigned long long n = n1 + 1;
    if (n >= n1) {
        if (n >= cap) {
            unsigned long long nc = n + (n >> 2);
            GArrayDataBase_GTexture_ChangeHandler_Reserve(v, v, nc);
        }
    } else if (n < (cap >> 1)) {
        GArrayDataBase_GTexture_ChangeHandler_Reserve(v, v, n1 + 1);
    }
    void** data = (void**)v[0];
    v[1] = (void*)n;
    data[n - 1] = val;
}
}

extern "C" void sub_1411a4270(Struct_1411a4270_a1* self /* src: GUESS (medium) */, Struct_1411a4270_v5* handler /* src: GUESS (low) */) {
    Opaque_1411a4270_v2* unk30 = (Opaque_1411a4270_v2*)(self->handlers);
    Struct_1411a4270_v5* newArray;
    if (!unk30) {
        self->handlers = handler;
        return;
    }
    if (self->isArray)
        goto LABEL_14;
    {
        GMemoryHeap* obj = GMemory_pGlobalHeap;
        newArray = (Struct_1411a4270_v5*)obj->vtbl->Alloc_A(obj, 0x18, 0);
    }
    if (newArray) {
        newArray->entries = 0;
        newArray->count = 0;
        newArray->capacity = 0;
    } else {
        newArray = nullptr;
    }
    self->handlers = newArray;
    if (!newArray)
        return;
    push_back_ptr((void**)newArray, unk30);
    self->isArray = 1;
LABEL_14: {
    Opaque_1411a4270_v11** handlers = (Opaque_1411a4270_v11**)self->handlers;
    push_back_ptr((void**)handlers, handler);
}
}
