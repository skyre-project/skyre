// name: ScriptObject::~ScriptObject  // src: GUESS (confidence: low) (releases four members, then drops refcount at +8 and calls vtable[0]obj,1 as a deleting destructor)
// sub_1409c54f0: release four sub-objects of a 0x40-byte object; if the refcounted object at +8 drops to zero, tail-call its vtable[0](obj,1).
#include <intrin.h>

namespace {
// Struct_1409c54f0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c54f0_refObj {
    char* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1409c54f0_refObj) == 0x10, "Struct_1409c54f0_refObj layout");
}

namespace {
// Struct_1409c54f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c54f0_self {
    unsigned char _pad_0[0x8];
    char* resolver;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char variable[0x10];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char resolvedName[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char marker[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char requestName[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409c54f0_self) == 0x40, "Struct_1409c54f0_self layout");
}

struct Variant;
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00

extern "C" __int64 sub_1409c54f0(Struct_1409c54f0_self* self) {
    try {
        ((void (*)(void*))&BSFixedString_Release)(&self->requestName);
        ((void (*)(void*))&BSFixedString_Release)(&self->marker);
        ((void (*)(void*))&BSFixedString_Release)(&self->resolvedName);
        BSScript_Variable_Cleanup(&self->variable);
        Struct_1409c54f0_refObj* refObj = (Struct_1409c54f0_refObj*)self->resolver;  // src: GUESS (medium) refcounted object at +8
        if (refObj) {
            long refCount = _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1);  // src: GUESS (high) refcount decremented at +8
            if (refCount == 1)
                return (*(__int64 (**)(char*, int))(refObj->vtbl))((char*)refObj, 1);
        }
        return 0;
    } catch (...) {
        throw;
    }
}
