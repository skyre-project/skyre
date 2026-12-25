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

extern "C" void FixedString_2047_Append(long long* p1, long long p2, unsigned long long p3);  // 1412716a0
extern "C" __int64 FixedString_FixedString_Move_7c310(__int64 a1, __int64 a2);  // 14137c310
extern "C" char* FixedString_FixedString_Move_7c470(char* a1, char* a2);  // 14137c470
extern "C" void* FixedString_FixedString_Move_7c520(void* a1, void* a2);  // 14137c520

extern "C" __int64 sub_14137ce20(Struct_14137ce20_a1* a1, Struct_14137ce20_a2* a2) {
    try {
        a1->unk00 = 0;
        a1->unk08 = 0;
        a1->unk10 = 0;
        a1->unk18 = 0;
        a1->unk20 = 0;
        a1->unk08 = a1->unk00;
        if (a2->unk10 == a2->unk00) {
            FixedString_2047_Append((long long*)a1, (long long)&a2->unk20, a2->unk18);
        } else {
            if ((__int64)a1 != (__int64)a2) {
                a1->unk00 = a2->unk00;
                a1->unk08 = a2->unk08;
                a1->unk10 = a2->unk10;
                a2->unk00 = 0;
                a2->unk08 = 0;
                a2->unk10 = 0;
            }
            a1->unk18 = a2->unk18;
        }
        a2->unk18 = 0;
        a2->unk20 = 0;
        a2->unk08 = a2->unk00;
        FixedString_FixedString_Move_7c310((long long)&a1->unk820, (long long)&a2->unk820);
        FixedString_FixedString_Move_7c520(&a1->unk860, &a2->unk860);
        FixedString_FixedString_Move_7c470((char*)&a1->unk900, (char*)&a2->unk900);
        a1->unk960 = a2->unk960;
        return (__int64)a1;
    } catch (...) {
        throw;
    }
}
