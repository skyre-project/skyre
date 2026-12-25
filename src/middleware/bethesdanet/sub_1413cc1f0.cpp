// name: bnet::Entitlements::Item::Item_Move  // src: GUESS (confidence: medium) (move constructor of a record holding several small-buffer vectors ({begin, end, capEnd, count, inline...}))
// sub_1413cc1f0: move constructor of a record holding several small-buffer vectors
// ({begin, end, capEnd, count, inline...}). Each member either steals the heap block or copies the
// inline payload through its element-specific copier, then the source member is emptied.
#include <intrin.h>

namespace {
// Struct_1413cc1f0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413cc1f0_a1 {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x2C4];
    unsigned int unk2E0;                // 2E0
    unsigned char _pad_2E4[0x4];
    unsigned long long unk2E8;          // 2E8
    unsigned long long unk2F0;          // 2F0
    unsigned long long unk2F8;          // 2F8
    unsigned long long unk300;          // 300
    unsigned long long unk308;          // 308
    unsigned char _pad_310[0x48];
    char unk358;                        // 358
    char unk359;                        // 359
    char unk35A;                        // 35A
    unsigned char _pad_35B[0x5];
    unsigned long long unk360;          // 360
};
static_assert(sizeof(Struct_1413cc1f0_a1) == 0x368, "Struct_1413cc1f0_a1 layout");
}

typedef unsigned long long u64;

extern "C" void FixedString_ctor_cc0a0(char* dst, char* src);  // 1413cc0a0
extern "C" void FixedString_Append_8f7c0(char* dst, char* src_inl, u64 n);  // 14128f7c0
extern "C" void FixedString_append(char* dst, char* src_inl, u64 n);  // 1412718b0
extern "C" void FixedString_Append_71060(char* dst, char* src_inl, u64 n);  // 141271060
extern "C" void FixedString_Append_7d9d0(char* dst, char* src_inl, u64 n);  // 14137d9d0
extern "C" void FixedString_39_Append(char* dst, char* src_inl, u64 n);  // 141270740
extern "C" void std_vector_assign_c2460(char* dst, char* src);  // 1413c2460
extern "C" void std_vector_dtor_cd690(char* v);  // 1413cd690

#define CALL1(x) try { x; } catch (...) { throw; }

#define B(p) (*(u64*)((p) + 0x00))
#define E(p) (*(u64*)((p) + 0x08))
#define C(p) (*(u64*)((p) + 0x10))
#define N(p) (*(u64*)((p) + 0x18))
#define FLAG(p) (*(char*)((p) + 0x20))

#define MOVE_MEMBER(OFF, COPIER) do { \
    char* d = a1 + (OFF); \
    char* s = a2 + (OFF); \
    B(d) = 0; E(d) = 0; C(d) = 0; N(d) = 0; \
    FLAG(d) = 0; \
    _ReadWriteBarrier(); \
    E(d) = B(d); \
    if (C(s) != B(s)) { \
        if (d != s) { \
            B(d) = B(s); E(d) = E(s); C(d) = C(s); \
            B(s) = 0; E(s) = 0; C(s) = 0; \
        } \
        N(d) = N(s); \
    } else { \
        CALL1(COPIER(d, s + 0x20, N(s))); \
    } \
    N(s) = 0; \
    FLAG(s) = 0; \
    _ReadWriteBarrier(); \
    E(s) = B(s); \
} while (0)

extern "C" char* sub_1413cc1f0(char* a1, char* a2) {
    try {
        ((Struct_1413cc1f0_a1*)a1)->unk00 = ((Struct_1413cc1f0_a1*)a2)->unk00;
        ((Struct_1413cc1f0_a1*)a1)->unk08 = ((Struct_1413cc1f0_a1*)a2)->unk08;
        ((Struct_1413cc1f0_a1*)a1)->unk10 = ((Struct_1413cc1f0_a1*)a2)->unk10;
        ((Struct_1413cc1f0_a1*)a1)->unk18 = ((Struct_1413cc1f0_a1*)a2)->unk18;
        CALL1(FixedString_ctor_cc0a0(a1 + 0x20, a2 + 0x20));

        MOVE_MEMBER(0x130, FixedString_Append_8f7c0);
        MOVE_MEMBER(0x188, FixedString_append);
        MOVE_MEMBER(0x270, FixedString_Append_71060);

        ((Struct_1413cc1f0_a1*)a1)->unk2E0 = ((Struct_1413cc1f0_a1*)a2)->unk2E0;
        ((Struct_1413cc1f0_a1*)a1)->unk2E8 = ((Struct_1413cc1f0_a1*)a2)->unk2E8;
        ((Struct_1413cc1f0_a1*)a1)->unk2F0 = ((Struct_1413cc1f0_a1*)a2)->unk2F0;
        ((Struct_1413cc1f0_a1*)a1)->unk2F8 = ((Struct_1413cc1f0_a1*)a2)->unk2F8;
        ((Struct_1413cc1f0_a1*)a1)->unk300 = ((Struct_1413cc1f0_a1*)a2)->unk300;
        ((Struct_1413cc1f0_a1*)a1)->unk308 = ((Struct_1413cc1f0_a1*)a2)->unk308;

        MOVE_MEMBER(0x310, FixedString_Append_7d9d0);

        ((Struct_1413cc1f0_a1*)a1)->unk358 = ((Struct_1413cc1f0_a1*)a2)->unk358;
        ((Struct_1413cc1f0_a1*)a1)->unk359 = ((Struct_1413cc1f0_a1*)a2)->unk359;
        ((Struct_1413cc1f0_a1*)a1)->unk35A = ((Struct_1413cc1f0_a1*)a2)->unk35A;
        ((Struct_1413cc1f0_a1*)a1)->unk360 = ((Struct_1413cc1f0_a1*)a2)->unk360;

        {
            char* d = a1 + 0x368;
            char* s = a2 + 0x368;
            B(d) = 0; E(d) = 0; C(d) = 0; N(d) = 0;
            FLAG(d) = 0;
            _ReadWriteBarrier();
            E(d) = B(d);
            if (C(s) != B(s)) {
                CALL1(std_vector_assign_c2460(d, s));
                N(d) = N(s);
            } else {
                CALL1(FixedString_39_Append(d, s + 0x20, N(s)));
            }
            N(s) = 0;
            FLAG(s) = 0;
            _ReadWriteBarrier();
            E(s) = B(s);
        }

        CALL1(FixedString_ctor_cc0a0(a1 + 0x3B0, a2 + 0x3B0));

        {
            char* d = a1 + 0x4C0;
            char* s = a2 + 0x4C0;
            B(d) = 0; E(d) = 0; C(d) = 0; N(d) = 0;
            _ReadWriteBarrier();
            if (B(d) != E(d))
                E(d) = B(d);
            N(d) = 0;
            if (B(s) == E(s)) {
                u64 i = 0;
                u64 n = N(s);
                if (n) {
                    u64 k = 4;
                    do {
                        ((u64*)d)[k] = ((u64*)s)[k];
                        ++i;
                        ++k;
                        n = N(s);
                    } while (i < n);
                }
                N(d) = n;
                if (B(s) != E(s))
                    E(s) = B(s);
            } else {
                if (d != s) {
                    CALL1(std_vector_dtor_cd690(d));
                    B(d) = B(s);
                    E(d) = E(s);
                    C(d) = C(s);
                    B(s) = 0; E(s) = 0; C(s) = 0;
                }
                N(d) = N(s);
            }
            N(s) = 0;
        }
        return a1;
    } catch (...) {
        throw;
    }
}
