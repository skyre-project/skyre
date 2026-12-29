// name: hkpCollidable::BoundingVolumeData::BoundingVolumeData  // src: GUESS (confidence: high) (sets min 1 and max 0 as invalid and clears the child AABB counts and pointers; called on boundingVolumeData)
// sub_140b3b520: initializes object fields (+0x20, +0x28, +0x30, +0x10 to 0, +0x0 to 1) and returns self
#include <stdint.h>

namespace {
// Struct_140b3b520_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b3b520_obj {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0xC];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0xC];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
};
static_assert(sizeof(Struct_140b3b520_obj) == 0x38, "Struct_140b3b520_obj layout");
}

extern "C" void* sub_140b3b520(void* self) {
    Struct_140b3b520_obj* obj = (Struct_140b3b520_obj*)self;  // src: GUESS (low) byte-offset view of self
    obj->unk20 = 0;
    obj->unk28 = 0;
    obj->unk30 = 0;
    obj->unk10 = 0;
    obj->unk00 = 1;
    return self;
}
