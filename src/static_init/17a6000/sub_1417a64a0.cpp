// name: Static_ReleaseRef_143256690  // src: GUESS (confidence: low) (static destructor of a reference-counted pointer)
// sub_1417a64a0: static destructor of the smart pointer DAT_143256690 (count at +8, deleting destructor in vtable slot 0).
#include "polymorphic_object.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1417a64a0_object: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1417a64a0_object {
    unsigned char _pad_0[0x8];
    int refCount;                          // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1417a64a0_object) == 0xC, "Struct_1417a64a0_object layout");
}

extern "C" char* DAT_143256690;

extern "C" void sub_1417a64a0() {
    Struct_1417a64a0_object* object = (Struct_1417a64a0_object*)g_GiftMenu_ptr;
    if (object && _InterlockedExchangeAdd((volatile long*)&object->refCount, -1) == 1)
        ((PolymorphicObject*)object)->DeletingDtor(1);
}
