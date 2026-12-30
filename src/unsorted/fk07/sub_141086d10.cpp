// name: CopyTransformState  // src: GUESS (confidence: low) (copies uint at +0xB0, __m128 at +0xA0, and a refcounted pointer with AddRef/Release between two stru)
// Copies transform/state fields and a refcounted pointer from a1 (+0x98..+0xB0) into a2 (+0x08..+0x20).
#include "types/Struct_141086d10.h"
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_141086d10_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141086d10_a1 {
    unsigned char _pad_0[0x98];
    void* heldRef;                        // 98  src: GUESS (medium)
    unsigned char unkA0[0x10];          // A0  src: SHAPE (embedded object: address only)
    unsigned int unkB0;                 // B0
    unsigned char _pad_B4[0x4];
};
static_assert(sizeof(Struct_141086d10_a1) == 0xB8, "Struct_141086d10_a1 layout");
}

namespace {
// Struct_141086d10_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141086d10_a2 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141086d10_a2) == 0x28, "Struct_141086d10_a2 layout");
}

namespace {
struct RefObj {
    void (**vtbl)(RefObj*);
    volatile long refCount;
};
}

extern "C" void sub_141086d10(Struct_141086d10_a1* controller /* src: GUESS (medium) */, Struct_141086d10* heldRef /* src: GUESS (low) */) {
    heldRef->unk10 = controller->unkB0;
    *(__m128*)((Struct_141086d10_a2*)heldRef)->unk20 = *(__m128*)controller->unkA0;

    RefObj* oldPtr = (RefObj*)heldRef->unk08;
    RefObj* newPtr = (RefObj*)controller->heldRef;
    if (oldPtr != newPtr) {
        if (newPtr) {
            _InterlockedIncrement(&newPtr->refCount);
        }
        heldRef->unk08 = newPtr;
        if (oldPtr) {
            if (_InterlockedExchangeAdd(&oldPtr->refCount, -1) == 1) {
                ((void (*)(void*))(*(const NiRefObject_vtbl**)oldPtr)->DeleteThis)(oldPtr);
            }
        }
    }
}
