// name: CombatTarget::IsValid  // src: GUESS (confidence: medium) (resolves handle at +0x18 to a ref, returns whether ref is non-null and flags 0x820 are clear)
// sub_140879e60: query handle at this+0x18; return (ref valid && !(flags & 0x820)); release ref on exit.
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_140879e60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140879e60_self {
    unsigned char _pad_0[0x18];
    unsigned int refHandle;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140879e60_self) == 0x1C, "Struct_140879e60_self layout");
}

namespace {
// Struct_140879e60_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140879e60_ref {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140879e60_ref) == 0x14, "Struct_140879e60_ref layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00

namespace {
struct RefGuard {
    char* ref;  // src: GUESS (medium) (ref pointer obtained from the handle manager)
    ~RefGuard() {
        if (ref) {
            long oldCount = _InterlockedExchangeAdd((volatile long*)(ref + 0x28), -1);  // src: GUESS (medium) (refcount at +0x28)
            if ((((unsigned)(oldCount - 1)) & 0x3FF) == 0) {
                char* releaseTarget = ref + 0x20;  // src: GUESS (low) (embedded object whose vtable slot 1 releases the ref)
                ((NiRefObject*)releaseTarget)->DeleteThis();
            }
        }
    }
};
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140879e60(Struct_140879e60_self* self /* src: GUESS (medium) (object holding handle at +0x18) */) {
    RefGuard g;
    g.ref = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&self->refHandle, &g.ref);
    bool valid = g.ref && (((Struct_140879e60_ref*)g.ref)->formFlags & 0x820) == 0;  // src: GUESS (medium) (flags at +0x10; 0x820 excluded)
    return (unsigned int)(bool)(valid);
}
