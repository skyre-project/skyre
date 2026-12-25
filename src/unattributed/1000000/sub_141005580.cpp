// name: MoveAndResetRecord  // src: GUESS (confidence: low) (copies all fields from src to dst, then zeroes src and restores three float defaults)
#include "global_names.h"  // global names

namespace {
// Struct_141005580_src_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141005580_src_2 {
    unsigned char _pad_0[0x2A];
    unsigned short unk2A;  // 2A
};
static_assert(sizeof(Struct_141005580_src_2) == 0x2C, "Struct_141005580_src_2 layout");
}

namespace {
// Struct_141005580_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141005580_dst {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    unsigned short unk28;               // 28
    unsigned short unk2A;               // 2A
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    float unk38;                        // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_141005580_dst) == 0x40, "Struct_141005580_dst layout");
}

namespace {
// Struct_141005580_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141005580_src {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    unsigned int unk28;                 // 28
    float unk2C;                        // 2C
    float unk30;                        // 30
    float unk34;                        // 34
    float unk38;                        // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_141005580_src) == 0x40, "Struct_141005580_src layout");
}
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

extern "C" long long sub_141005580(Struct_141005580_src* srcp /* src: GUESS (medium) */, Struct_141005580_dst* dstp /* src: GUESS (medium) */) {
    Struct_141005580_src* src = srcp;  // src: GUESS (medium)
    Struct_141005580_dst* dst = dstp;  // src: GUESS (medium)
    long long qword20 = src->unk20;  // src: GUESS (low)
    long long qword18 = src->unk18;  // src: GUESS (low)
    long long qword10 = src->unk10;  // src: GUESS (low)
    long long qword08 = src->unk08;  // src: GUESS (low)
    long long qword00 = src->unk00;  // src: GUESS (low)
    unsigned short word2A = ((Struct_141005580_src_2*)src)->unk2A;  // src: GUESS (low)
    // Copy the block over to dst, then reset the source fields below.
    dst->unk28 = *(unsigned short*)&src->unk28;
    dst->unk18 = qword18;
    dst->unk20 = qword20;
    dst->unk2A = word2A;
    dst->unk00 = qword00;
    dst->unk08 = qword08;
    dst->unk10 = qword10;
    float float38 = src->unk38;  // src: GUESS (low)
    dst->unk2C = *(unsigned int*)&src->unk2C;
    dst->unk30 = *(unsigned int*)&src->unk30;
    dst->unk34 = *(unsigned int*)&src->unk34;
    dst->unk38 = float38;
    // Clear the source and restore its default values.
    src->unk00 = 0;
    src->unk18 = 0;
    src->unk08 = 0;
    src->unk10 = 0;
    src->unk20 = 0;
    src->unk28 = 0;
    src->unk2C = NiPoint3_ZERO;
    src->unk30 = g_HighProcessData_ctor_float;
    src->unk34 = g_HighProcessData_ctor_float_2;
    *(unsigned int*)&src->unk38 = 0;
    return 0;
}
