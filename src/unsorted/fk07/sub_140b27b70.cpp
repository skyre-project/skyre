// name: hkbClosestLocalFrameCollector::setCharacterAndBone  // src: GUESS (confidence: high) (stores character and bone index, clears rigid body and frame on the same collector)
// sub_140b27b70: initializes fields at +0x58..+0x70 and returns 0
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140b27b70_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b27b70_self {
    unsigned char _pad_0[0x58];
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    unsigned short unk70;               // 70
    unsigned char _pad_72[0x6];
};
static_assert(sizeof(Struct_140b27b70_self) == 0x78, "Struct_140b27b70_self layout");
}

extern "C" uint64_t sub_140b27b70(Struct_140b27b70_self* self, u64 handle /* src: GUESS (low) */, uint16_t flagBits /* src: GUESS (low) */) {
    self->unk58 = 0;
    self->unk60 = 0;
    self->unk68 = handle;
    self->unk70 = flagBits;
    return 0;
}
