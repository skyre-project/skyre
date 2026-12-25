// name: BSShaderProperty::SetMaterialRefPtr  // src: GUESS (confidence: low) (writes refcounted pointer at material+0x58 with increment/release-on-replace; exact field unknown)
// sub_140434d90: assigns a refcounted pointer at *(*(this + 0x78) + 0x58)
#include "types/BSShaderProperty.h"
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_140434d90_inner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140434d90_inner {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140434d90_inner) == 0x60, "Struct_140434d90_inner layout");
}

namespace {
struct RefObj {
    void (**vtbl)(RefObj*);
    volatile long refCount;
};
}

extern "C" void sub_140434d90(BSShaderProperty* self, RefObj* ptr) {
    Struct_140434d90_inner* inner = (Struct_140434d90_inner*)self->material;
    RefObj* old = (RefObj*)inner->unk58;
    if (old != ptr) {
        if (ptr) {
            _InterlockedIncrement(&ptr->refCount);
        }
        inner->unk58 = ptr;
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
            ((void (*)(void*))(*(const NiRefObject_vtbl**)old)->DeleteThis)(old);
        }
    }
}
