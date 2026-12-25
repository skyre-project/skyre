// name: bnet::Mods::MediaItem::operator=  // src: GUESS (confidence: low) (Copies object a2 into a1: base copy, +0x48 qword, sub-object at +0x50, +0xB0 qword, +0xB8 byte; returns a1)
// Copies object a2 into a1: base copy, +0x48 qword, sub-object at +0x50, +0xB0 qword, +0xB8 byte; returns a1.
#include <stddef.h>

namespace {
// Struct_1413f2f90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f2f90_a1 {
    unsigned char _pad_0[0x48];
    long long unk48;                    // 48
    unsigned char unk50[0x60];          // 50  src: SHAPE (embedded object: address only)
    long long unkB0;                    // B0
    unsigned char unkB8;                // B8
    unsigned char _pad_B9[0x7];
};
static_assert(sizeof(Struct_1413f2f90_a1) == 0xC0, "Struct_1413f2f90_a1 layout");
}

namespace {
// Struct_1413f2f90_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f2f90_a2 {
    unsigned char _pad_0[0x48];
    long long unk48;                    // 48
    unsigned char unk50[0x60];          // 50  src: SHAPE (embedded object: address only)
    long long unkB0;                    // B0
    unsigned char unkB8;                // B8
    unsigned char _pad_B9[0x7];
};
static_assert(sizeof(Struct_1413f2f90_a2) == 0xC0, "Struct_1413f2f90_a2 layout");
}

extern "C" long long* FixedString_FixedString_Move_0c6e0(long long* dst, long long* src);  // 14130c6e0
extern "C" void FixedString_FixedString_Move_7c470(void* dst, void* src);  // 14137c470

extern "C" void* sub_1413f2f90(Struct_1413f2f90_a1* a1, Struct_1413f2f90_a2* a2) {
    FixedString_FixedString_Move_0c6e0((long long*)a1, (long long*)a2);
    a1->unk48 = a2->unk48;
    FixedString_FixedString_Move_7c470(&a1->unk50, &a2->unk50);
    a1->unkB0 = a2->unkB0;
    a1->unkB8 = a2->unkB8;
    return a1;
}
