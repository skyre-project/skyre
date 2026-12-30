// name: ReleasePointerSlot  // src: GUESS (confidence: low) (null-checks slot, calls a cleanup helper on the object, then frees it with size 8)
// sub_14062c110: if (*a1) { sub_140eb1100(*a1); tail-call sub_1415a743c(*a1, 8); }

// Opaque_14062c110_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14062c110_obj;

#include "types/_nested.h"
namespace {
// Struct_14062c110_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14062c110_slot {
    void* name;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14062c110_slot) == 0x8, "Struct_14062c110_slot layout");
}
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" void sub_14062c110(Struct_14062c110_slot* slot /* src: GUESS (medium) */) {
    Opaque_14062c110_obj* obj = (Opaque_14062c110_obj*)slot->name;  // src: GUESS (medium)
    if (obj) {
        BSFixedString_Release(obj);
        ((void (*)(void*, unsigned))operator_delete_sized)(obj, 8);
    }
}
