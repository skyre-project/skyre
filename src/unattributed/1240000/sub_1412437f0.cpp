// name: `anonymous namespace'::NodeAndTangentFunctor<`anonymous namespace'::GroundNodeAndTangentModifyFunctor>::operator()  // src: FO4_PDB (order: between 141242160 and 1412438f0; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 206, here 243)
// sub_1412437f0: copies a5 record, mirrors x/y by a3, scales by 3*a4[0x10], calls sub_1411b6760 (ObjectHandle_CopyFrom) + sub_141242160 (BSScrapArray::AddEntry), returns 1.
#include "types/Struct_1412419a0.h"
#include "global_names.h"  // global names

namespace {
// Struct_1412437f0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412437f0_record {
    long long unk00;                    // 00
    short unk08;                        // 08
    unsigned char _pad_A[0x6];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1412437f0_record) == 0x28, "Struct_1412437f0_record layout");
}

namespace {
// Struct_1412437f0_res: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412437f0_res {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    unsigned long long unk18;           // 18
    void* unk20;                        // 20
    unsigned short unk28;               // 28
    unsigned short unk2A;               // 2A
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1412437f0_res) == 0x30, "Struct_1412437f0_res layout");
}
extern "C" char* BSPathingLocation_ctor_b6760(void* a, void* b);  // 1411b6760
extern "C" unsigned int BSTArray_Add_42160(void* a, void* b, void* c);  // 141242160
extern "C" float DAT_14331c460;

extern "C" char sub_1412437f0(long long* handle /* src: GUESS (low) */, float* pos /* src: GUESS (medium) */, int flipFlag /* src: GUESS (medium) */, Struct_1412419a0* scaleSrc /* src: GUESS (medium) */, Struct_1412437f0_record* record /* src: GUESS (medium) */) {
    struct Blk {
        long long q;
        short w;
        char p1[6];
        int d;
        int p2;
        float f1;
        float f2;
        float f3;
    };
    Blk b;  // copied record snapshot passed to ObjectHandle_CopyFrom (src: GUESS (medium))
    char buf[104];  // scratch output for sub_1411b6760 (src: GUESS (low))
    float ax = pos[1];  // src: GUESS (medium)
    float ay = pos[0];  // src: GUESS (medium)
    b.q = record->unk00;
    b.w = record->unk08;
    b.d = record->unk10;
    b.f1 = record->unk18;
    b.f2 = record->unk1C;
    b.f3 = record->unk20;
    if (flipFlag)
        ay = -ay;
    else
        ax = -ax;
    float scale = scaleSrc->unk10 * 3.0f;  // src: GUESS (medium)
    float zScaled = g_HighProcessData_ctor_float_2 * scale;  // src: GUESS (medium)
    Struct_1412437f0_res* res = (Struct_1412437f0_res*)BSPathingLocation_ctor_b6760(buf, &b);  // src: GUESS (low)
    float scaledX = ax * scale;  // src: GUESS (medium)
    float scaledY = ay * scale;  // src: GUESS (medium)
    float offset[3];  // output vector for BSScrapArray::AddEntry (src: GUESS (medium))
    offset[0] = scaledX;
    offset[1] = scaledY;
    offset[2] = zScaled;
    BSTArray_Add_42160((void*)*handle, res, offset);
    return 1;
}
