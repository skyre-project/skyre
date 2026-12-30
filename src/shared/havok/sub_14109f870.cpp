// name: bhkRefObject::GetReferencedBodyState  // src: GUESS (confidence: low) (copies transform-like floats from referencedObject into out, zero-fills when null, returns that poin)
// sub_14109f870: calls sub_141090fa0, copies 0x60/0x64/0x6c/0x40..0x5c/0x68 fields from *(self+0x10) into out, zero-filling when null; returns that pointer.
#include "types/Struct_141093370.h"
#include "types/bhkRefObject.h"

namespace {
// Struct_14109f870_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14109f870_refObj {
    unsigned char _pad_0[0x40];
    float unk40;                        // 40
    float unk44;                        // 44
    float unk48;                        // 48
    float unk4C;                        // 4C
    float unk50;                        // 50
    float unk54;                        // 54
    float unk58;                        // 58
    float unk5C;                        // 5C
    float unk60;                        // 60
    float unk64;                        // 64
    float wValue;                        // 68  src: GUESS (low)
    float unk6C;                        // 6C
};
static_assert(sizeof(Struct_14109f870_refObj) == 0x70, "Struct_14109f870_refObj layout");
}

namespace {
// Struct_14109f870_outBlock: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14109f870_outBlock {
    unsigned char _pad_0[0x14];
    float unk14;  // 14
};
static_assert(sizeof(Struct_14109f870_outBlock) == 0x18, "Struct_14109f870_outBlock layout");
}
extern "C" long long bhkUnaryAction_CopyCinfo(bhkRefObject* self, void* out);  // 141090fa0

extern "C" void* sub_14109f870(bhkRefObject* self /* src: GUESS (high) */, Struct_141093370* out /* src: GUESS (medium) */) {
    bhkUnaryAction_CopyCinfo(self, out);
    Struct_141093370* outBlock = out;  // src: GUESS (medium) byte view of the output block
    Struct_14109f870_refObj* refObj = (Struct_14109f870_refObj*)self->referencedObject;  // src: GUESS (medium) referenced havok object
    float value = 0.0f;  // src: GUESS (low)
    if (refObj) value = refObj->unk60;
    outBlock->unk30 = value;
    refObj = (Struct_14109f870_refObj*)self->referencedObject;
    value = 0.0f;
    if (refObj) value = refObj->unk64;
    outBlock->unk34 = value;
    refObj = (Struct_14109f870_refObj*)self->referencedObject;
    value = 0.0f;
    if (refObj) value = refObj->unk6C;
    outBlock->unk3C = value;
    refObj = (Struct_14109f870_refObj*)self->referencedObject;
    float wValue = 0.0f;  // src: GUESS (low)
    if (refObj) {
        *(float*)&outBlock->unk10 = refObj->unk40;
        ((Struct_14109f870_outBlock*)outBlock)->unk14 = refObj->unk44;
        outBlock->unk18 = refObj->unk48;
        outBlock->unk1C = refObj->unk4C;
        outBlock->unk20 = refObj->unk50;
        outBlock->unk24 = refObj->unk54;
        outBlock->unk28 = refObj->unk58;
        outBlock->unk2C = refObj->unk5C;
        wValue = refObj->wValue;
    } else {
        // null referenced object: zero the pointer slots
        *(void**)&outBlock->unk10 = 0;
        *(void**)&outBlock->unk18 = 0;
        *(void**)&outBlock->unk20 = 0;
        *(void**)&outBlock->unk28 = 0;
    }
    outBlock->unk38 = wValue;
    return refObj;  // src: GUESS (low)
}
