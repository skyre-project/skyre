// hkpTriSampledHeightFieldCollection: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpTriSampledHeightFieldCollection.h
#include "types/hkpTriSampledHeightFieldCollection.h"
#include <stdint.h>
#include "types/hkpSampledHeightFieldShape.h"

namespace {
// Struct_140b4a4d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b4a4d0_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140b4a4d0_a1) == 0x18, "Struct_140b4a4d0_a1 layout");
}
namespace {
// Struct_140b4a4d0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b4a4d0_p {
    unsigned char _pad_0[0x20];
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
};
static_assert(sizeof(Struct_140b4a4d0_p) == 0x28, "Struct_140b4a4d0_p layout");
}
extern "C" hkpSampledHeightFieldShape* hkpTriSampledHeightFieldCollection_GetHeightfield(hkpTriSampledHeightFieldCollection* a);

// sub_140b4a980  name: hkpTriSampledHeightFieldCollection::GetHeightfield  // src: GUESS (confidence: high) (reads the field at that offset; nothing else happens)
hkpSampledHeightFieldShape* hkpTriSampledHeightFieldCollection::GetHeightfield() {
    SKD_FN(140b4a980);
    return this->heightfield;
}

// sub_140b4a4d0  name: hkpTriSampledHeightFieldCollection::getNextKey  // src: LE_MAP (?getNextKey@hkpTriSampledHeightFieldCollection@@UBEII@Z, matched by vtable slot 0x3 of hkpTriSampledHeightFieldCollection (+0x20))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b4a4d0: advances packed (x, y, parity) grid-triangle index within bounds at *(this+0x10)
uint32_t hkpTriSampledHeightFieldCollection::getNextKey_140b4a4d0(uint32_t key /* src: GUESS (medium) */) {
    SKD_FN(140b4a4d0);
    Struct_140b4a4d0_a1* collection = (Struct_140b4a4d0_a1*)this;
    if ((key & 1) == 0)
        return key | 1;

    Struct_140b4a4d0_p* p = (Struct_140b4a4d0_p*)collection->unk10;
    uint32_t y = key >> 16;
    uint32_t x = ((key >> 1) & 0x7FFF) + 1;

    if (x == p->unk20 - 1) {
        x = 0;
        ++y;
        if (y == p->unk24 - 1)
            return 0xFFFFFFFFu;
    }

    return ((y << 15) + x) * 2;
}

// sub_140b4a820  name: hkpTriSampledHeightFieldCollection::SetWeldingInfo  // src: COMMONLIB (by vtable slot, confidence: high: slot 0xc of hkpShapeCollection; the name our header has for it from CommonLib; LE: setWeldingInfo)
// sub_140b4a820: writes a 16-bit value into the array at +0x40 using a packed 2D/bit index.
void hkpTriSampledHeightFieldCollection::SetWeldingInfo_140b4a820(unsigned int packedIndex /* src: GUESS (medium) */, uint16_t weldInfo /* src: GUESS (medium) */) {
    SKD_FN(140b4a820);
    hkpSampledHeightFieldShape* info = hkpTriSampledHeightFieldCollection_GetHeightfield(this);
    int stride = info->xRes - 1;
    int idx = 2 * ((int)(packedIndex >> 16) * stride + (int)((packedIndex >> 1) & 0x7FFF));
    uint16_t* data = this->weldingInfo.items;
    data[(intptr_t)idx | (packedIndex & 1)] = weldInfo;
}
