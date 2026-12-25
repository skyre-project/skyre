// name: NiPointerAssign  // src: GUESS (confidence: medium) (swaps refcounted pointer at self+0x30, increments new, decrements old and calls vtbl+0x8 on zero)
// Assigns a refcounted object pointer at offset +0x30 (NiPointer assignment).
#include "types/NiRefObject.h"
#include "types/CombatPathT.h"
#include <intrin.h>

namespace {
// Struct_1408d9500_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d9500_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408d9500_vtbl) == 0x10, "Struct_1408d9500_vtbl layout");
}

namespace {
struct RefObject {
    Struct_1408d9500_vtbl* vtbl;
    volatile long refCount;
};
}  // namespace

extern "C" void sub_1408d9500(CombatPathT* self, RefObject* rhs) {
    RefObject* old = (RefObject*)self->pathController;
    if (old != rhs) {
        if (rhs)
            _InterlockedIncrement(&rhs->refCount);
        self->pathController = rhs;
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1)
            ((NiRefObject*)old)->DeleteThis();
    }
}
