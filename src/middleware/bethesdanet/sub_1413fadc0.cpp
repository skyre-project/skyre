// name: bnet::Mods::ContentInfo::ContentInfo_Move  // src: GUESS (confidence: medium) (move constructor of a large BNet request/profile record (0x5750 bytes). Each sub-object is moved through its own move helper)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413fadc0: move constructor of a large BNet request/profile record (0x5750 bytes). Each sub-object is moved
// through its own move helper (every call is its own EH scope in retail), the optional<> members at +0x6F0/+0x740
// and +0x7A0/+0x7B0 move only when engaged and disengage the source, and the trailing 0x310-byte POD block at
// +0x5438 is copied verbatim. Returns the destination.
#include <emmintrin.h>

namespace {
// Struct_1413fadc0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413fadc0_a1 {
    unsigned char _pad_0[0x58];
    unsigned int unk58;                 // 58
};
static_assert(sizeof(Struct_1413fadc0_a1) == 0x5C, "Struct_1413fadc0_a1 layout");
}

namespace {
// Struct_1413fadc0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413fadc0_a2 {
    unsigned char _pad_0[0x58];
    unsigned int unk58;                 // 58
    unsigned char _pad_5C[0x74];
    long long unkD0;                    // D0
    unsigned char unkD8;                // D8
    unsigned char _pad_D9[0x65F];
    unsigned char unk738;               // 738
    unsigned char _pad_739[0x4F];
    unsigned char unk788;               // 788
    unsigned char _pad_789[0x1F];
    unsigned char unk7A8;               // 7A8
    unsigned char _pad_7A9[0xF];
    unsigned char unk7B8;               // 7B8
    unsigned char _pad_7B9[0x7];
};
static_assert(sizeof(Struct_1413fadc0_a2) == 0x7C0, "Struct_1413fadc0_a2 layout");
}

namespace {
// Struct_1413fadc0_c8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413fadc0_c8 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1413fadc0_c8) == 0x18, "Struct_1413fadc0_c8 layout");
}

namespace {
// Struct_1413fadc0_o1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413fadc0_o1 {
    unsigned char _pad_0[0x48];
    unsigned char unk48;                // 48
};
static_assert(sizeof(Struct_1413fadc0_o1) == 0x49, "Struct_1413fadc0_o1 layout");
}

namespace {
// Struct_1413fadc0_o2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413fadc0_o2 {
    unsigned char _pad_0[0x48];
    unsigned char unk48;                // 48
};
static_assert(sizeof(Struct_1413fadc0_o2) == 0x49, "Struct_1413fadc0_o2 layout");
}

extern "C" void FixedString_FixedString_Move_0c6e0(char* dst, char* src);  // 14130c6e0
extern "C" void bnet_FixedVector_unsigned_int_FixedVector_Move(char* dst, char* src);  // 1413fa3f0
extern "C" void FixedString_Append_59dd0(char* dst, char* srcData, long long len);  // 141259dd0
extern "C" void FixedString_FixedString_Move_f9910(char* dst, char* src);  // 1413f9910
extern "C" void FixedString_FixedString_Move_f9700(char* dst, char* src);  // 1413f9700
extern "C" void FixedString_FixedString_Move_7c470(char* dst, char* src);  // 14137c470
extern "C" void bnet_FixedVector_0x48_FixedVector_Move(char* dst, char* src);  // 1413f9c80
extern "C" void bnet_FixedVector_0xA0_FixedVector_Move(char* dst, char* src);  // 1413f9ed0
extern "C" void bnet_FixedVector_FixedVector_Move_f9db0(char* dst, char* src);  // 1413f9db0
extern "C" void bnet_FixedVector_unsigned_int64_FixedVector_Move(char* dst, char* src);  // 1413fa300
extern "C" void bnet_Mods_MediaInfo_MediaInfo_Move(char* dst, char* src);  // 1413fb480
extern "C" void FixedString_FixedString_Move_f99c0(char* dst, char* src);  // 1413f99c0
extern "C" void bnet_FixedVector_FixedVector_Move_fa000(char* dst, char* src);  // 1413fa000

#define EHCALL(x) try { x; } catch (...) { throw; }
#define Q(off) (*(unsigned long long*)(a1 + (off)) = *(unsigned long long*)(a2 + (off)))
#define B(off) (*(unsigned char*)(a1 + (off)) = *(unsigned char*)(a2 + (off)))

extern "C" char* sub_1413fadc0(char* a1, char* a2) {
    EHCALL(FixedString_FixedString_Move_0c6e0(a1, a2));
    Q(0x48);
    Q(0x50);
    ((Struct_1413fadc0_a1*)a1)->unk58 = ((Struct_1413fadc0_a2*)a2)->unk58;
    EHCALL(bnet_FixedVector_unsigned_int_FixedVector_Move(a1 + 0x60, a2 + 0x60));
    char* c8 = a1 + 0xC8;
    ((Struct_1413fadc0_c8*)c8)->unk08 = 0;
    ((Struct_1413fadc0_c8*)c8)->unk10 = 0;
    EHCALL(FixedString_Append_59dd0(c8, a2 + 0xD8, ((Struct_1413fadc0_a2*)a2)->unkD0));
    ((Struct_1413fadc0_a2*)a2)->unkD0 = 0;
    ((Struct_1413fadc0_a2*)a2)->unkD8 = 0;
    EHCALL(FixedString_FixedString_Move_f9910(a1 + 0x1D8, a2 + 0x1D8));
    EHCALL(FixedString_FixedString_Move_f9700(a1 + 0x238, a2 + 0x238));
    EHCALL(FixedString_FixedString_Move_f9700(a1 + 0x358, a2 + 0x358));
    EHCALL(FixedString_FixedString_Move_f9910(a1 + 0x478, a2 + 0x478));
    EHCALL(FixedString_FixedString_Move_f9700(a1 + 0x4D8, a2 + 0x4D8));
    EHCALL(FixedString_FixedString_Move_7c470(a1 + 0x5F8, a2 + 0x5F8));
    Q(0x658);
    EHCALL(FixedString_FixedString_Move_0c6e0(a1 + 0x660, a2 + 0x660));
    EHCALL(FixedString_FixedString_Move_0c6e0(a1 + 0x6A8, a2 + 0x6A8));
    Struct_1413fadc0_o1* o1 = (Struct_1413fadc0_o1*)(a1 + 0x6F0);
    o1->unk48 = ((Struct_1413fadc0_a2*)a2)->unk738;
    if (((Struct_1413fadc0_a2*)a2)->unk738) {
        EHCALL(FixedString_FixedString_Move_0c6e0(a1 + 0x6F0, a2 + 0x6F0));
        ((Struct_1413fadc0_a2*)a2)->unk738 = 0;
    }
    Struct_1413fadc0_o2* o2 = (Struct_1413fadc0_o2*)(a1 + 0x740);
    o2->unk48 = ((Struct_1413fadc0_a2*)a2)->unk788;
    if (((Struct_1413fadc0_a2*)a2)->unk788) {
        EHCALL(FixedString_FixedString_Move_0c6e0(a1 + 0x740, a2 + 0x740));
        ((Struct_1413fadc0_a2*)a2)->unk788 = 0;
    }
    Q(0x790);
    Q(0x798);
    B(0x7A8);
    if (((Struct_1413fadc0_a2*)a2)->unk7A8) {
        Q(0x7A0);
        ((Struct_1413fadc0_a2*)a2)->unk7A8 = 0;
    }
    B(0x7B8);
    if (((Struct_1413fadc0_a2*)a2)->unk7B8) {
        Q(0x7B0);
        ((Struct_1413fadc0_a2*)a2)->unk7B8 = 0;
    }

    B(0x7C0);
    B(0x7C1);
    B(0x7C2);
    B(0x7C3);
    B(0x7C4);
    B(0x7C5);
    B(0x7C6);
    B(0x7C7);
    B(0x7C8);
    B(0x7C9);
    B(0x7CA);
    B(0x7CB);
    B(0x7CC);
    B(0x7CD);
    B(0x7CE);
    B(0x7CF);
    B(0x7D0);
    EHCALL(bnet_FixedVector_0x48_FixedVector_Move(a1 + 0x7D8, a2 + 0x7D8));
    EHCALL(bnet_FixedVector_0xA0_FixedVector_Move(a1 + 0x918, a2 + 0x918));
    EHCALL(bnet_FixedVector_FixedVector_Move_f9db0(a1 + 0xBB8, a2 + 0xBB8));
    EHCALL(bnet_FixedVector_unsigned_int64_FixedVector_Move(a1 + 0xD58, a2 + 0xD58));
    EHCALL(bnet_Mods_MediaInfo_MediaInfo_Move(a1 + 0xDC0, a2 + 0xDC0));
    Q(0x1368);
    Q(0x1370);
    EHCALL(FixedString_FixedString_Move_f99c0(a1 + 0x1378, a2 + 0x1378));
    EHCALL(bnet_FixedVector_FixedVector_Move_fa000(a1 + 0x1418, a2 + 0x1418));
    __m128i* cursor = (__m128i*)(a1 + 0x5438);
    const __m128i* srcCursor = (const __m128i*)(a2 + 0x5438);
    long long remaining = 6;
    do {
        _mm_storeu_si128(cursor + 0, _mm_loadu_si128(srcCursor + 0));
        _mm_storeu_si128(cursor + 1, _mm_loadu_si128(srcCursor + 1));
        _mm_storeu_si128(cursor + 2, _mm_loadu_si128(srcCursor + 2));
        _mm_storeu_si128(cursor + 3, _mm_loadu_si128(srcCursor + 3));
        _mm_storeu_si128(cursor + 4, _mm_loadu_si128(srcCursor + 4));
        _mm_storeu_si128(cursor + 5, _mm_loadu_si128(srcCursor + 5));
        _mm_storeu_si128(cursor + 6, _mm_loadu_si128(srcCursor + 6));
        cursor += 8;
        _mm_storeu_si128(cursor - 1, _mm_loadu_si128(srcCursor + 7));
        srcCursor += 8;
        --remaining;
    } while (remaining);
    _mm_storeu_si128(cursor, _mm_loadu_si128(srcCursor));
    Q(0x5748);
    return a1;
}