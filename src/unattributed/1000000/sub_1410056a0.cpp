// name: BSProceduralLightningController::MoveSegmentRecord  // src: GUESS (confidence: low) (Move-transfers a 0x40-byte record, resets source floats to defaults, and tail-calls on the next 0x40)
// Move-transfers a 0x40-byte record (src -> dst), resets src with default floats, tail-calls sub_141006c70.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410056a0_srcBase_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410056a0_srcBase_2 {
    unsigned char _pad_0[0x2A];
    unsigned short unk2A;  // 2A
};
static_assert(sizeof(Struct_1410056a0_srcBase_2) == 0x2C, "Struct_1410056a0_srcBase_2 layout");
}

namespace {
// Struct_1410056a0_dstBase: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410056a0_dstBase {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned short unk28;               // 28
    unsigned short unk2A;               // 2A
    unsigned int pointX;                 // 2C  src: GUESS (low)
    unsigned int pointY;                 // 30  src: GUESS (low)
    unsigned int pointZ;                 // 34  src: GUESS (low)
    unsigned int unk38;                 // 38
    unsigned char _pad_3C[0x4];
    unsigned char items[0x1];  // 40 only its address is used: extent unknown  src: GUESS (low)
};
static_assert(sizeof(Struct_1410056a0_dstBase) == 0x48, "Struct_1410056a0_dstBase layout");
}

namespace {
// Struct_1410056a0_srcBase: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410056a0_srcBase {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
    float pointX;                        // 2C  src: GUESS (low)
    float pointY;                        // 30  src: GUESS (low)
    float pointZ;                        // 34  src: GUESS (low)
    unsigned int unk38;                 // 38
    unsigned char _pad_3C[0x4];
    unsigned char items[0x1];  // 40 only its address is used: extent unknown  src: GUESS (low)
};
static_assert(sizeof(Struct_1410056a0_srcBase) == 0x48, "Struct_1410056a0_srcBase layout");
}

extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" long long BSTArray_Assign_06c70(void*, void*);  // 141006c70

extern "C" long long sub_1410056a0(Struct_1410056a0_srcBase* src /* src: GUESS (high) */, Struct_1410056a0_dstBase* dst /* src: GUESS (high) */) {
    Struct_1410056a0_srcBase* srcBase = src;  // src: GUESS (medium)
    Struct_1410056a0_dstBase* dstBase = dst;  // src: GUESS (medium)
    dstBase->unk28 = *(uint16_t*)&srcBase->unk28;
    dstBase->unk2A = ((Struct_1410056a0_srcBase_2*)srcBase)->unk2A;
    dstBase->unk00 = srcBase->unk00;
    dstBase->unk08 = srcBase->unk08;
    dstBase->unk10 = srcBase->unk10;
    dstBase->unk18 = srcBase->unk18;
    dstBase->unk20 = srcBase->unk20;
    dstBase->pointX = *(uint32_t*)&srcBase->pointX;
    dstBase->pointY = *(uint32_t*)&srcBase->pointY;
    dstBase->pointZ = *(uint32_t*)&srcBase->pointZ;
    dstBase->unk38 = srcBase->unk38;
    srcBase->unk00 = 0;
    srcBase->unk18 = 0;
    srcBase->unk08 = 0;
    srcBase->unk10 = 0;
    srcBase->unk20 = 0;
    srcBase->unk28 = 0;
    srcBase->pointX = NiPoint3_ZERO;  // reset to default floats
    srcBase->pointY = g_HighProcessData_ctor_float;
    srcBase->pointZ = g_HighProcessData_ctor_float_2;
    srcBase->unk38 = 0;
    return BSTArray_Assign_06c70(&srcBase->items, &dstBase->items);
}
