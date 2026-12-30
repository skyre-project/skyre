// Struct_1415bf9b0: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Struct_1415bf9b0.h
#include "types/Struct_1415bf9b0.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415bf9b0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415bf9b0_elem {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415bf9b0_elem) == 0x30, "Struct_1415bf9b0_elem layout");
}
extern "C" long long* std_string_assign_0d1b0(void*, const void*, unsigned long long);  // 14010d1b0
extern "C" void sub_140ce80e0(void*);
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" void DestroyStringRange(long long, long long, void*);  // 14010ea70
extern "C" void ReleaseBuffers_10390(void*);  // 140110390
extern "C" char DAT_141b58020[];

// sub_1415bf9b0  name: Struct_1415bf9b0::Struct_1415bf9b0  // src: GUESS (confidence: medium) (constructor, sub_1415bf9b0 builds the struct)
void Struct_1415bf9b0::Construct() {
    SKD_FN(1415bf9b0);
    std_string_assign_0d1b0(this, str_Empty_19, 0);
    std_string_assign_0d1b0(&this->unk20, str_Empty_19, 0);
    std_string_assign_0d1b0(&this->unk40, str_Empty_19, 0);
    sub_140ce80e0(&this->contentVersion[0]);
    this->unk88 = 0;
    this->unk8C = 0;
    this->unk90 = 0;
    // -1 marks these two slots as unset
    this->unkA0 = -1LL;
    this->unkA8 = -1LL;
    if (this->arrayB0.data != nullptr) {
        BSTArrayHeapAllocator_Deallocate(&this->arrayB0);
        this->arrayB0.size = 0;
    }
    DestroyStringRange(this->unkC8, this->unkD0, &this->unkC8);
    this->unkD0 = this->unkC8;
    Struct_1415bf9b0_elem* elem = (Struct_1415bf9b0_elem*)this->arrayE0.data;  // src: GUESS (medium)
    if (elem != 0) {
        if (this->arrayE0.size != 0) {
            unsigned long long remaining = this->arrayE0.size;  // src: GUESS (medium)
            do {
                ReleaseBuffers_10390(elem);
                elem = (Struct_1415bf9b0_elem*)&elem->unk28;
                remaining = remaining - 1;
            } while (remaining != 0);
        }
        BSTArrayHeapAllocator_Deallocate(&this->arrayE0);
        this->arrayE0.size = 0;
    }
}
