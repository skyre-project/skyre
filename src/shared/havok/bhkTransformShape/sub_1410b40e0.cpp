// name: bhkTransformShape::ReleaseWrappedShape  // src: GUESS (confidence: low) (walks self->referencedObject chain +0x28, +0x10, atomically decrements refcount, destroys at zero)
// sub_1410b40e0: decrements refcount of nested object at +0x10/+0x28/+0x10 and destroys it if zero
#include "mem_context.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "types/bhkTransformShape.h"

namespace {
// Struct_1410b40e0_referenced: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b40e0_referenced {
    unsigned char _pad_0[0x28];
    char* nextOwner;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1410b40e0_referenced) == 0x30, "Struct_1410b40e0_referenced layout");
}

namespace {
// Struct_1410b40e0_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b40e0_inner {
    unsigned char _pad_0[0x10];
    char* owner;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1410b40e0_inner) == 0x18, "Struct_1410b40e0_inner layout");
}


extern "C" void sub_1410b40e0(bhkTransformShape* self /* src: GUESS (high) */) throw(...) {
    AutoMemContext scope(MC_HAVOK_SHAPE);
    hkReferencedObject* referenced = self->referencedObject;  // src: GUESS (low)
    if (referenced) {
        // +0x28 of the referenced object holds the next owner in the chain
        Struct_1410b40e0_inner* inner = (Struct_1410b40e0_inner*)((Struct_1410b40e0_referenced*)referenced)->nextOwner;  // src: GUESS (medium)
        if (inner) {
            NiRefObject* obj = (NiRefObject*)inner->owner;  // src: GUESS (medium)
            if (obj) {
                // release the last reference: call slot 1 (DeleteThis) when it drops to zero
                if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1) {
                    obj->DeleteThis();
                }
            }
        }
    }
}
