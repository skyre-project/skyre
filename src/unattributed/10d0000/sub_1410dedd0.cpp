// name: ReleaseInnerRefChain  // src: GUESS (confidence: low) (reads self+0x10, walks owner chain via sub_140b9ddf0, drops refcount with interlocked decrement and )
#include "mem_context.h"
#include "mem_context.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_1410dedd0_innerRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410dedd0_innerRef;

namespace {
// Struct_1410dedd0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dedd0_owner {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_1410dedd0_owner) == 0x20, "Struct_1410dedd0_owner layout");
}

namespace {
// Struct_1410dedd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410dedd0_self {
    unsigned char _pad_0[0x10];
    void* innerRef;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1410dedd0_self) == 0x18, "Struct_1410dedd0_self layout");
}
// Sets TLS tag word to 0x36, releases the refcount chain at a1->+0x10, restores the tag and returns the old value.
extern "C" unsigned int DAT_14369a278;
extern "C" unsigned long long hkpCharacterProxy_getShapePhantom(void* a);  // 140b9ddf0

extern "C" unsigned int sub_1410dedd0(Struct_1410dedd0_self* self /* src: GUESS (medium) */) {
    unsigned* tlsTag = &tls_memContext;  // src: GUESS (medium)
    unsigned savedTag;  // src: GUESS (high)
    try {
        savedTag = *tlsTag;
        *tlsTag = MC_HAVOK_CONTROLLER;
        Opaque_1410dedd0_innerRef* innerRef = (Opaque_1410dedd0_innerRef*)self->innerRef;  // src: GUESS (medium)
        if (innerRef) {
            Struct_1410dedd0_owner* owner = (Struct_1410dedd0_owner*)(hkpCharacterProxy_getShapePhantom(innerRef));  // src: GUESS (medium)
            if (owner) {
                NiRefObject* refObj = (NiRefObject*)owner->unk18;  // src: GUESS (medium) [retyped refObj -> NiRefObject: GUESS (confidence: low), read off the code]
                if (refObj) {
                    // Drop the refcount; the last release runs the object's destructor slot.
                    if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                        refObj->DeleteThis();
                }
            }
        }
    } catch (...) {
        throw;
    }
    *tlsTag = savedTag;
    return savedTag;  // src: GUESS (low)
}
