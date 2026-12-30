// name: BSTSmartPointer_Release  // src: GUESS (confidence: medium) (decrements strong count at obj+8, destroys at zero, then decrements weak count at +0xC and frees via)
#include <intrin.h>

namespace {
// Struct_1405fc2f0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fc2f0_obj {
    char* vtbl;                        // 00  src: GUESS (medium)
    unsigned char strongCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fc2f0_obj) == 0x10, "Struct_1405fc2f0_obj layout");
}

namespace {
// Struct_1405fc2f0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fc2f0_holder {
    unsigned char _pad_0[0x8];
    void* controlBlock;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fc2f0_holder) == 0x10, "Struct_1405fc2f0_holder layout");
}
// Releases a refcounted pointer held at a1+8 (strong rc at +8, weak rc at +0xC; vtbl slot 0 = destroy, slot 1 = free).
extern "C" __int64 sub_1405fc2f0(Struct_1405fc2f0_holder* holder /* src: GUESS (low) */) {
    Struct_1405fc2f0_obj* obj = (Struct_1405fc2f0_obj*)holder->controlBlock;  // pointer held at +8 of the parameter (src: GUESS (low))
    __int64 ret = 0;  // src: GUESS (medium)
    if (obj) {
        // strong refcount at +8 of the object
        ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)&obj->strongCount, -1);
        if ((int)ret == 1) {
            // last strong ref: call destroy (vtbl slot 0)
            ret = (*(__int64 (**)(char*))(obj->vtbl))((char*)obj);
            // weak refcount at +0xC; last weak ref frees (vtbl slot 1)
            if (_InterlockedExchangeAdd((volatile long*)&obj->weakCount, -1) == 1)
                return (*(__int64 (**)(char*))(obj->vtbl + 8))((char*)obj);
        }
    }
    return ret;  // src: GUESS (low)
}
