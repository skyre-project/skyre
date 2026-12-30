// name: GFxGradientImageResourceKey::KeyEquals  // src: GUESS (confidence: low) (whether another key has this interface and an equal gradient)
// sub_140e03240 -- key equality for the hash above: a1 must equal pair[0]; the key pair[1] must match a2 in the
// u16 count (+0x12), bytes +0x11 and +0x10, the float at +0x20, and every {u8, u32@+4} element of the +0x18 array.
#include "types/GFxGradientData.h"
#include "array_element.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_GFxGradientData_pRecords_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_GFxGradientData_pRecords_el {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
}

namespace {
// Struct_140e03240_pb_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e03240_pb_el {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
}

namespace {
// Struct_140e03240_b: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e03240_b {
    unsigned char _pad_0[0x10];
    unsigned char isLinearRGB;                // 10  src: GUESS (medium)
    unsigned char gradientType;                // 11  src: GUESS (medium)
    unsigned short recordCount;               // 12  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned long long records;           // 18  src: GUESS (medium)
    float focalRatio;                        // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140e03240_b) == 0x28, "Struct_140e03240_b layout");
}
extern "C" bool sub_140e03240(void* ownerKey /* src: GUESS (medium) */, const GFxGradientData* gradientData /* src: GUESS (medium) */, void* const* pair) {
    if (ownerKey != pair[0]) return false;
    const Struct_140e03240_b* b = (Struct_140e03240_b*)pair[1];
    unsigned short n = gradientData->RecordCount;
    if (n != (const unsigned short)b->recordCount) return false;
    if (gradientData->Type != (const unsigned char)b->gradientType) return false;
    if (!(gradientData->FocalRatio == b->focalRatio)) return false;
    if (*(const unsigned char*)&gradientData->LinearRGB != (const unsigned char)b->isLinearRGB) return false;
    const unsigned char* pb = (const unsigned char* const)b->records;
    const unsigned char* pa = (const unsigned char* const)gradientData->pRecords;
    for (unsigned i = 0; i < n; ++i) {
        if (pa[i * 8] != pb[i * 8]) return false;
        if (*(const unsigned*)&ARRAY_ELEMENT(Struct_GFxGradientData_pRecords_el, pa, i)->unk04 != *(const unsigned*)&ARRAY_ELEMENT(Struct_140e03240_pb_el, pb, i)->unk04) return false;
    }
    return true;
}
