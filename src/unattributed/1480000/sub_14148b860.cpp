#include "skd_ints.h"

namespace {
// Struct_14148b860_src_ref_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14148b860_src_ref::unk00; class not known)
struct Struct_14148b860_src_ref_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14148b860_src_ref_unk00) == 0x10, "Struct_14148b860_src_ref_unk00 layout");
}

namespace {
// Struct_14148b860_src_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148b860_src_ref {
    Struct_14148b860_src_ref_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_14148b860_src_ref) == 0x8, "Struct_14148b860_src_ref layout");
}
// name: GetStringSerializedSize  // src: GUESS (confidence: low) (scans a string's length, adds len+5 to an accumulator, then adds a callee's size)

extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100: BSFixedString dtor
extern "C" void sub_14148c320(void* a, void* b);

// sub_14148b860: scan a C string via *a2->ptr+8, accumulate length into *a1, add callee result.
extern "C" int sub_14148b860(int* length_acc /* src: GUESS (medium) */, Struct_14148b860_src_ref* src_ref /* src: GUESS (medium) */) {
    long long fixed_tmp;  // src: GUESS (medium) (BSFixedString-sized temp, passed to dtor)
    s64 idx = -1;  // src: GUESS (medium)
    char* str = *(char**)BSFixedString_ctor_b1040(&fixed_tmp, &src_ref->unk00->unk08);  // src: GUESS (medium)
    while (str[idx + 1] != 0)
        idx++;
    BSFixedString_Release(&fixed_tmp);  // retail 0x14148b8a1: rcx = &temp (rsp+0x30)
    *(int*)&fixed_tmp = 0;
    *length_acc += (int)(idx + 5);
    sub_14148c320(src_ref->unk00, &fixed_tmp);
    *length_acc += *(int*)&fixed_tmp;
    return 1;
}
