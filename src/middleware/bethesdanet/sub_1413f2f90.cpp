// name: bnet::Mods::MediaItem::operator=  // src: GUESS (confidence: low) (Copies object a2 into a1: base copy, +0x48 qword, sub-object at +0x50, +0xB0 qword, +0xB8 byte; returns a1)
// Copies object a2 into a1: base copy, +0x48 qword, sub-object at +0x50, +0xB0 qword, +0xB8 byte; returns a1.
#include <stddef.h>

namespace {
// Struct_1413f2f90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f2f90_a1 {
    unsigned char _pad_0[0x48];
    long long unk48;                    // 48
    unsigned char secondText[0x60];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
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
    unsigned char secondText[0x60];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unkB0;                    // B0
    unsigned char unkB8;                // B8
    unsigned char _pad_B9[0x7];
};
static_assert(sizeof(Struct_1413f2f90_a2) == 0xC0, "Struct_1413f2f90_a2 layout");
}

extern "C" long long* FixedString_FixedString_Move_0c6e0(long long* dst, long long* src);  // 14130c6e0
extern "C" void FixedString_FixedString_Move_7c470(void* dst, void* src);  // 14137c470

extern "C" void* sub_1413f2f90(Struct_1413f2f90_a1* dest /* src: GUESS (high) */, Struct_1413f2f90_a2* source /* src: GUESS (high) */) {
    FixedString_FixedString_Move_0c6e0((long long*)dest, (long long*)source);
    dest->unk48 = source->unk48;
    FixedString_FixedString_Move_7c470(&dest->secondText, &source->secondText);
    dest->unkB0 = source->unkB0;
    dest->unkB8 = source->unkB8;
    return dest;
}
