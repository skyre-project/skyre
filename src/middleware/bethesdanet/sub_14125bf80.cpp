// name: BSPlatform::BSMediaRecord::Reset  // src: GUESS (confidence: low) (reset two BSString fields at +0x0/+0x10, clear flag at +0x20, release holder at +0x28 if set, zero dword at +0x38)
// sub_14125bf80: reset two BSString fields at +0x0/+0x10, clear flag at +0x20, release holder at +0x28 if set, zero dword at +0x38.
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14125bf80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125bf80_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    char unk20;                         // 20
    unsigned char _pad_21[0x7];
    void* unk28;  // 28
    unsigned char _pad_30[0x8];
    unsigned int unk38;  // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_14125bf80_a1) == 0x40, "Struct_14125bf80_a1 layout");
}

struct BSStr;
extern "C" char DAT_141b58020[];
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0

extern "C" void sub_14125bf80(Struct_14125bf80_a1* self /* src: GUESS (high) */) {
    BSString_Set_0d710((BSStr*)self, str_Empty_19, 0);
    BSString_Set_0d710((BSStr*)&self->unk10, str_Empty_19, 0);
    self->unk20 = 0;
    if (self->unk28) {
        BSTArrayHeapAllocator_Deallocate(&self->unk28);
        self->unk38 = 0;
    }
}
