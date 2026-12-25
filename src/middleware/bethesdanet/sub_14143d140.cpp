// name: bnet::Catalog::Category::Category_Move  // src: GUESS (confidence: medium) (Move-constructs an object at a1 from a2: three small-buffer containers (+0, +0xA0, +0x1C0), two sub-objects (+0x200, +0x260), two optional qwords (+0x2C0))
// Move-constructs an object at a1 from a2: three small-buffer containers (+0, +0xA0, +0x1C0), two
// sub-objects (+0x200, +0x260), two optional qwords (+0x2C0, +0x2D0) and trailing scalars.
#include <intrin.h>

namespace {
// Struct_14143d140_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14143d140_a1 {
    unsigned char _pad_0[0x2C0];
    unsigned long long unk2C0;          // 2C0
    unsigned char unk2C8;               // 2C8
    unsigned char _pad_2C9[0x7];
    unsigned long long unk2D0;          // 2D0
    unsigned char unk2D8;               // 2D8
    unsigned char _pad_2D9[0x7];
    unsigned long long unk2E0;          // 2E0
    unsigned char unk2E8;               // 2E8
    unsigned char _pad_2E9[0x3];
    unsigned int unk2EC;                // 2EC
};
static_assert(sizeof(Struct_14143d140_a1) == 0x2F0, "Struct_14143d140_a1 layout");
}

extern "C" void FixedString_Append_fb060(void* dst, void* src, unsigned long long n);  // 1412fb060
extern "C" void FixedString_Append_18560(void* dst, void* src, unsigned long long n);  // 141318560
extern "C" void FixedString_Append_ae090(void* dst, void* src, unsigned long long n);  // 1412ae090
extern "C" void FixedString_FixedString_Move_7c470(void* dst, void* src);  // 14137c470

namespace {
struct Buf {
    unsigned long long begin, cur, end, size;
    unsigned char flag;
};
#define MOVE_BUF(OFF, FN)                                                             \
    {                                                                                 \
        Buf* d = (Buf*)(a1 + (OFF));                                                  \
        Buf* s = (Buf*)(a2 + (OFF));                                                  \
        d->begin = 0;                                                                 \
        d->cur = 0;                                                                   \
        d->end = 0;                                                                   \
        d->size = 0;                                                                  \
        d->flag = 0;                                                                  \
        _ReadWriteBarrier();                                                          \
        d->cur = d->begin;                                                            \
        if (s->end == s->begin) {                                                     \
            try { FN(d, a2 + (OFF) + 0x20, s->size); } catch (...) { throw; }         \
        } else {                                                                      \
            if (d != s) {                                                             \
                d->begin = s->begin;                                                  \
                d->cur = s->cur;                                                      \
                d->end = s->end;                                                      \
                s->begin = 0;                                                         \
                s->cur = 0;                                                           \
                s->end = 0;                                                           \
            }                                                                         \
            d->size = s->size;                                                        \
        }                                                                             \
        s->size = 0;                                                                  \
        s->flag = 0;                                                                  \
        s->cur = s->begin;                                                            \
    }
}

extern "C" void* sub_14143d140(char* a1, char* a2) {
    MOVE_BUF(0, FixedString_Append_fb060)
    MOVE_BUF(0xA0, FixedString_Append_18560)
    MOVE_BUF(0x1C0, FixedString_Append_ae090)
    try { FixedString_FixedString_Move_7c470(a1 + 0x200, a2 + 0x200); } catch (...) { throw; }
    try { FixedString_FixedString_Move_7c470(a1 + 0x260, a2 + 0x260); } catch (...) { throw; }
    ((Struct_14143d140_a1*)a1)->unk2C8 = ((Struct_14143d140_a1*)a2)->unk2C8;
    if (((Struct_14143d140_a1*)a2)->unk2C8) {
        ((Struct_14143d140_a1*)a1)->unk2C0 = ((Struct_14143d140_a1*)a2)->unk2C0;
        ((Struct_14143d140_a1*)a2)->unk2C8 = 0;
    }
    ((Struct_14143d140_a1*)a1)->unk2D8 = ((Struct_14143d140_a1*)a2)->unk2D8;
    if (((Struct_14143d140_a1*)a2)->unk2D8) {
        ((Struct_14143d140_a1*)a1)->unk2D0 = ((Struct_14143d140_a1*)a2)->unk2D0;
        ((Struct_14143d140_a1*)a2)->unk2D8 = 0;
    }
    ((Struct_14143d140_a1*)a1)->unk2E0 = ((Struct_14143d140_a1*)a2)->unk2E0;
    ((Struct_14143d140_a1*)a1)->unk2E8 = ((Struct_14143d140_a1*)a2)->unk2E8;
    ((Struct_14143d140_a1*)a1)->unk2EC = ((Struct_14143d140_a1*)a2)->unk2EC;
    return a1;
}
