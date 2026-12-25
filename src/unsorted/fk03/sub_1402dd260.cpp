// name: NiPointer_At18::Set  // src: GUESS (confidence: medium) (stores a counted pointer at +0x18 and drops the old one; TESObjectCELL::AttachReference3D uses it)
// sub_1402dd260: smart-pointer assignment for ref-counted member at +0x18
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1402dd260_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402dd260_vftable {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402dd260_vftable) == 0x10, "Struct_1402dd260_vftable layout");
}

namespace {
struct RefObj {
    Struct_1402dd260_vftable* vftable;
    volatile long refCount;
};

struct Holder {
    char pad[0x18];
    RefObj* ptr;
};
}  // namespace

extern "C" void sub_1402dd260(Holder* self, RefObj* rhs) {
    RefObj* old = self->ptr;
    if (old != rhs) {
        if (rhs)
            _InterlockedIncrement(&rhs->refCount);
        self->ptr = rhs;
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1)
            ((NiRefObject*)old)->DeleteThis();
    }
}
