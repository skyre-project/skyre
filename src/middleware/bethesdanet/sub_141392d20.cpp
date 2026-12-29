// name: bnet::AsyncTask::`scalar deleting destructor'_141392d20  // src: GUESS (confidence: medium) (sets the vtable 141afd3e0, destroys the object and by the flag frees 0x80 bytes; class from vtable of the task base class)
// Scalar deleting destructor: member dtors at +0x60/+0x28, vtable store, optional free(0x80).
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_141392d20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141392d20_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x20];
    unsigned char unk28[0x38];          // 28  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x8];           // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141392d20_a1) == 0x68, "Struct_141392d20_a1 layout");
}
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void bnet_Operation_dtor_03f90(void** self);  // 141303f90
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141afd3e0[];

extern "C" void* sub_141392d20(Struct_141392d20_a1* a1, char a2) {
    try {
        std_shared_ptr_dtor_84e80((void**)&a1->unk60);
        bnet_Operation_dtor_03f90((void**)&a1->unk28);
    } catch (...) {
        throw;
    }
    a1->unk00 = bnet_Job_vftable;
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(a1, 0x80);
    return a1;
}
