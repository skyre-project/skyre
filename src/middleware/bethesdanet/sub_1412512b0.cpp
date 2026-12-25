// name: MovementSampleTrail::Save  // src: GUESS (confidence: medium) (writes the settings, the number of samples and each sample to the save stream; the avoider's Save calls it)
#include "types/PathingStreamSaveGame.h"
#include <windows.h>

namespace {
// Struct_1412512b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412512b0_a1 {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    float unk24;                        // 24
    float unk28;                        // 28
    float unk2C;                        // 2C
};
static_assert(sizeof(Struct_1412512b0_a1) == 0x30, "Struct_1412512b0_a1 layout");
}
namespace {
__forceinline void VisitF(char* o, float f) {
    (*(void (**)(void*, float))(*(char**)o + 8))(o, f);
}
}
extern "C" __int64 sub_1412512b0(Struct_1412512b0_a1* a1, PathingStreamSaveGame* a2) {
    VisitF((char*)a2, a1->unk18);
    unsigned n = a1->unk10;
    ((void (*)(void*, unsigned))(*(PathingStreamSaveGame_vtbl**)(a2))->DoWrite_4)(a2, n);
    if (n) {
        ptrdiff_t off = 0;
        do {
            char* b = a1->unk00;
            VisitF((char*)a2, *(float*)(b + off));
            VisitF((char*)a2, *(float*)(b + off + 0x4));
            VisitF((char*)a2, *(float*)(b + off + 0x8));
            VisitF((char*)a2, *(float*)(b + off + 0xc));
            VisitF((char*)a2, *(float*)(b + off + 0x10));
            VisitF((char*)a2, *(float*)(b + off + 0x14));
            VisitF((char*)a2, *(float*)(b + off + 0x18));
            VisitF((char*)a2, *(float*)(b + off + 0x1c));
            VisitF((char*)a2, *(float*)(b + off + 0x20));
            VisitF((char*)a2, *(float*)(b + off + 0x24));
            VisitF((char*)a2, *(float*)(b + off + 0x28));
            VisitF((char*)a2, *(float*)(b + off + 0x2c));
            VisitF((char*)a2, *(float*)(b + off + 0x30));
            off += 0x34;
        } while (--n);
    }
    VisitF((char*)a2, a1->unk1C);
    VisitF((char*)a2, a1->unk20);
    VisitF((char*)a2, a1->unk24);
    VisitF((char*)a2, a1->unk28);
    return ((__int64 (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(a2))->DoWrite_1)(a2, a1->unk2C);
}
