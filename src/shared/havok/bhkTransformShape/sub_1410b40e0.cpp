// name: bhkTransformShape::ReleaseWrappedShape  // src: GUESS (confidence: low) (walks self->referencedObject chain +0x28, +0x10, atomically decrements refcount, destroys at zero)
// sub_1410b40e0: decrements refcount of nested object at +0x10/+0x28/+0x10 and destroys it if zero
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "types/bhkTransformShape.h"

namespace {
// Struct_1410b40e0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b40e0_obj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b40e0_obj) == 0x10, "Struct_1410b40e0_obj layout");
}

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

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
}  // namespace

extern "C" void sub_1410b40e0(bhkTransformShape* self /* src: GUESS (high) */) throw(...) {
    TagScope scope(0x35);
    hkReferencedObject* referenced = self->referencedObject;  // src: GUESS (low)
    if (referenced) {
        // +0x28 of the referenced object holds the next owner in the chain
        Struct_1410b40e0_inner* inner = (Struct_1410b40e0_inner*)((Struct_1410b40e0_referenced*)referenced)->nextOwner;  // src: GUESS (medium)
        if (inner) {
            Struct_1410b40e0_obj* obj = (Struct_1410b40e0_obj*)inner->owner;  // src: GUESS (medium)
            if (obj) {
                // release the last reference: call slot 1 (DeleteThis) when it drops to zero
                if (_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1) {
                    ((NiRefObject*)obj)->DeleteThis();
                }
            }
        }
    }
}
