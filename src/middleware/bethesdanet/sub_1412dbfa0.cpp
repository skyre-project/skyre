// name: bnet::HeaderPair::HeaderPair_Move  // src: GUESS (confidence: medium) (init two 0x80-stride string-like records at a1 from a2, moving payloads and clearing a2)
// sub_1412dbfa0: init two 0x80-stride string-like records at a1 from a2, moving payloads and clearing a2.
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_1412dbfa0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412dbfa0_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned short unk20;               // 20
    unsigned char _pad_22[0x5E];
    unsigned long long unk80;           // 80
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
    unsigned long long unk98;           // 98
    unsigned short unkA0;               // A0
    unsigned char _pad_A2[0x6];
};
static_assert(sizeof(Struct_1412dbfa0_a1) == 0xA8, "Struct_1412dbfa0_a1 layout");
}

namespace {
// Struct_1412dbfa0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412dbfa0_a2 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned short unk20;               // 20
    unsigned char _pad_22[0x5E];
    unsigned char unk80[0x8];  // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412dbfa0_a2) == 0x88, "Struct_1412dbfa0_a2 layout");
}

namespace {
// Struct_1412dbfa0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412dbfa0_v4 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned short unk20;               // 20
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_1412dbfa0_v4) == 0x28, "Struct_1412dbfa0_v4 layout");
}

extern "C" void FixedStringW_48_Append(int64_t* self, const uint16_t* src, uint64_t n);  // 1412ddcc0
extern "C" void FixedStringW_Append(int64_t* self, const uint16_t* src, uint64_t n);  // 1412ddef0

extern "C" void* sub_1412dbfa0(void* a1v, void* other /* src: GUESS (medium) */) {
    try {
        Struct_1412dbfa0_a1* a1 = (Struct_1412dbfa0_a1*)a1v;
        Struct_1412dbfa0_a2* a2 = (Struct_1412dbfa0_a2*)other;
        Struct_1412dbfa0_v4* v4;
        char* v5;

        a1->unk00 = 0;
        a1->unk08 = 0;
        a1->unk10 = 0;
        a1->unk18 = 0;
        a1->unk20 = 0;
        _ReadWriteBarrier();
        a1->unk08 = a1->unk00;
        _ReadWriteBarrier();
        if (((int64_t)(a2->unk10 - a2->unk00)) >> 1) {
            if ((char*)a1 != (char*)a2) {
                a1->unk00 = a2->unk00;
                a1->unk08 = a2->unk08;
                a1->unk10 = a2->unk10;
                a2->unk00 = 0;
                a2->unk08 = 0;
                a2->unk10 = 0;
            }
            a1->unk18 = a2->unk18;
        } else {
            FixedStringW_48_Append((int64_t*)a1, &a2->unk20, a2->unk18);
        }
        a2->unk18 = 0;
        a2->unk20 = 0;
        a2->unk08 = a2->unk00;

        v4 = (Struct_1412dbfa0_v4*)&a2->unk80;
        v5 = (char*)&a1->unk80;
        a1->unk80 = 0;
        a1->unk88 = 0;
        a1->unk90 = 0;
        a1->unk98 = 0;
        a1->unkA0 = 0;
        _ReadWriteBarrier();
        a1->unk88 = a1->unk80;
        _ReadWriteBarrier();
        if (((int64_t)(v4->unk10 - v4->unk00)) >> 1) {
            if (v5 != (char*)v4) {
                *(uint64_t*)v5 = v4->unk00;
                a1->unk88 = v4->unk08;
                a1->unk90 = v4->unk10;
                v4->unk00 = 0;
                v4->unk08 = 0;
                v4->unk10 = 0;
            }
            a1->unk98 = v4->unk18;
        } else {
            FixedStringW_Append((int64_t*)&a1->unk80, &v4->unk20, v4->unk18);
        }
        v4->unk18 = 0;
        v4->unk20 = 0;
        v4->unk08 = v4->unk00;
        return a1;
    } catch (...) {
        throw;
    }
}
