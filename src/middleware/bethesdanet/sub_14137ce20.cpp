// name: bnet::Messages::MessagePart::MessagePart_MoveMembers  // src: GUESS (confidence: medium) (Move-constructs a record at a1 from a2 (vector-like header at +0..0x20, sub-objects at +0x820/+0x860/+0x900, qword at +0x960))
// Move-constructs a record at a1 from a2 (vector-like header at +0..0x20, sub-objects at +0x820/+0x860/+0x900, qword at +0x960).
#include <windows.h>

namespace {
// Struct_14137ce20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137ce20_a1 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7FF];
    unsigned char unk820[0x40];         // 820  src: SHAPE (embedded object: address only)
    unsigned char unk860[0xA0];         // 860  src: SHAPE (embedded object: address only)
    unsigned char unk900[0x60];         // 900  src: SHAPE (embedded object: address only)
    long long unk960;                   // 960
};
static_assert(sizeof(Struct_14137ce20_a1) == 0x968, "Struct_14137ce20_a1 layout");
}

namespace {
// Struct_14137ce20_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137ce20_a2 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7FF];
    unsigned char unk820[0x40];         // 820  src: SHAPE (embedded object: address only)
    unsigned char unk860[0xA0];         // 860  src: SHAPE (embedded object: address only)
    unsigned char unk900[0x60];         // 900  src: SHAPE (embedded object: address only)
    long long unk960;                   // 960
};
static_assert(sizeof(Struct_14137ce20_a2) == 0x968, "Struct_14137ce20_a2 layout");
}

extern "C" void FixedString_2047_Append(long long* target, long long from, unsigned long long size);  // 1412716a0
extern "C" __int64 FixedString_FixedString_Move_7c310(__int64 dest, __int64 a2);  // 14137c310
extern "C" char* FixedString_FixedString_Move_7c470(char* dst, char* source);  // 14137c470
extern "C" void* FixedString_FixedString_Move_7c520(void* self, void* a2);  // 14137c520

extern "C" __int64 sub_14137ce20(Struct_14137ce20_a1* dst /* src: GUESS (medium) */, Struct_14137ce20_a2* src /* src: GUESS (medium) */) {
    try {
        dst->unk00 = 0;
        dst->unk08 = 0;
        dst->unk10 = 0;
        dst->unk18 = 0;
        dst->unk20 = 0;
        dst->unk08 = dst->unk00;
        if (src->unk10 == src->unk00) {
            FixedString_2047_Append((long long*)dst, (long long)&src->unk20, src->unk18);
        } else {
            if ((__int64)dst != (__int64)src) {
                dst->unk00 = src->unk00;
                dst->unk08 = src->unk08;
                dst->unk10 = src->unk10;
                src->unk00 = 0;
                src->unk08 = 0;
                src->unk10 = 0;
            }
            dst->unk18 = src->unk18;
        }
        src->unk18 = 0;
        src->unk20 = 0;
        src->unk08 = src->unk00;
        FixedString_FixedString_Move_7c310((long long)&dst->unk820, (long long)&src->unk820);
        FixedString_FixedString_Move_7c520(&dst->unk860, &src->unk860);
        FixedString_FixedString_Move_7c470((char*)&dst->unk900, (char*)&src->unk900);
        dst->unk960 = src->unk960;
        return (__int64)dst;
    } catch (...) {
        throw;
    }
}
