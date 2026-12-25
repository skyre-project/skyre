// name: GSysAllocGranulator::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.920; declared void * GSysAllocGranulator::`scalar deleting destructor'(unsigned int))
// GSysAllocBase scalar deleting destructor: set vtable, conditional sized free (0x138), return this.
#include "global_names.h"  // global names

namespace {
// Struct_141193080_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141193080_a1 {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_141193080_a1) == 0x8, "Struct_141193080_a1 layout");
}
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a9a8b0[];

extern "C" void* sub_141193080(Struct_141193080_a1* a1, char a2) {
    a1->unk00 = GSysAllocBase_vftable;
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x138);
    return a1;
}
