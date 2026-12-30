// name: BSTSmartPointer::Release  // src: GUESS (confidence: medium) (takes a slot pointer, atomically decrements refcount, destroys members and frees 0x28 at zero)
#include <intrin.h>
// Refcount release: decrement *objSlot's count; on last ref, destroy members and free with size 0x28.
#include <windows.h>

#include "types/_nested.h"

namespace {
// Struct_1414c7830_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c7830_obj {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char elements[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c7830_obj) == 0x18, "Struct_1414c7830_obj layout");
}

namespace {
// Struct_1414c7830_objSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c7830_objSlot {
    void* heldRef;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c7830_objSlot) == 0x8, "Struct_1414c7830_objSlot layout");
}
extern "C" void BSTArray_dtor_c6d50(void* p);  // 1414c6d50
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" void sub_1414c7830(Struct_1414c7830_objSlot* objSlot /* src: GUESS (high) */) {
    Struct_1414c7830_obj* obj = (Struct_1414c7830_obj*)objSlot->heldRef;  // src: GUESS (medium)
    if (obj) {
        long prevRefCount = _InterlockedExchangeAdd((volatile long*)obj, -1);  // src: GUESS (high)
        if (prevRefCount == 1) {
            BSTArray_dtor_c6d50(&obj->elements);
            BSFixedString_Release(&obj->name);
            ((void (*)(char*, unsigned))operator_delete_sized)((char*)obj, 0x28);
        }
    }
}
