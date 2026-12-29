// name: UninitializedCopyRecords  // src: GUESS (confidence: medium) (copies 0x58-byte records in a loop with an exception-guard cursor, like std::uninitialized_copy)
// sub_14013e8e0: copy 0x58-byte records from [a1,a2) into the output buffer at a3, then finalize; returns the output cursor.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_14013e8e0_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14013e8e0_p_2 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14013e8e0_p_2) == 0x30, "Struct_14013e8e0_p_2 layout");
}

namespace {
// Struct_14013e8e0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14013e8e0_p {
    unsigned char _pad_0[0x4];
    int unk04;                          // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    int unk14;                          // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    int unk24;                          // 24
    unsigned char _pad_28[0x18];
    unsigned char unk40;                // 40
    unsigned char _pad_41[0x7];
    long long unk48;                    // 48
    int unk50;                          // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_14013e8e0_p) == 0x58, "Struct_14013e8e0_p layout");
}

namespace {
// Struct_14013e8e0_v5: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14013e8e0_v5 {
    unsigned char _pad_0[0x34];
    unsigned char unk34[0x8];           // 34  src: SHAPE (embedded object: address only)
    unsigned char unk3C[0x4];           // 3C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14013e8e0_v5) == 0x40, "Struct_14013e8e0_v5 layout");
}

struct Vec8;
extern "C" void UI_MarkdownText_DestroyRecordRange(char* first, char* last);  // 14013c6e0
extern "C" Vec8* std_vector_T8_ctor(Vec8* self, Vec8* src);  // 14013edd0

namespace {
struct OutGuard {
    char* begin;
    char* end;
    char* cap;
    __forceinline OutGuard(char* b, char* c) : begin(b), end(b), cap(c) {}
    ~OutGuard() {}
};
}

extern "C" char* sub_14013e8e0(int* a1, int* a2, char* a3, char* a4) {
    OutGuard g(a3, a4);
    Struct_14013e8e0_p* p = (Struct_14013e8e0_p*)a3;
    try {
        if (a1 != a2) {
            int* v5 = a1 + 3;
            do {
                *(int*)p = v5[-3];
                float f2 = *(float*)&v5[1];
                float f1 = *(float*)&v5[0];
                float f0 = *(float*)&v5[-1];
                p->unk04 = v5[-2];
                p->unk08 = f0;
                p->unk0C = f1;
                p->unk10 = f2;
                float f3 = *(float*)&v5[5];
                float f1b = *(float*)&v5[4];
                float f0b = *(float*)&v5[3];
                p->unk14 = v5[2];
                p->unk18 = f0b;
                p->unk1C = f1b;
                p->unk20 = f3;
                p->unk24 = v5[6];
                std_vector_T8_ctor((Vec8*)((Struct_14013e8e0_p_2*)p)->unk28, (Vec8*)(v5 + 7));
                p->unk40 = *((unsigned char*)((Struct_14013e8e0_v5*)v5)->unk34);
                *(int64_t*)&p->unk48 = *(int64_t*)((Struct_14013e8e0_v5*)v5)->unk3C;
                p->unk50 = v5[0x11];
                ++p;
                g.end = (char*)p;
                v5 += 0x16;
            } while (v5 - 3 != a2);
        }
        UI_MarkdownText_DestroyRecordRange((char*)p, (char*)p);
    } catch (...) {
        throw;
    }
    return (char*)p;
}
