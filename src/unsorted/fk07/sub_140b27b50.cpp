// name: hkbClosestLocalFrameCollector::setRigidBody  // src: GUESS (confidence: high) (stores the rigid body, clears character and frame, bone index -1; called right after the collector's constructor)
// sub_140b27b50: initializes fields at +0x58..+0x70
#include <stdint.h>
struct Opaque_140b27b50_arg2;

namespace {
// Struct_140b27b50_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b27b50_self {
    unsigned char _pad_0[0x58];
    void* unk58;                        // 58
    void* payload;                        // 60  src: GUESS (low)
    void* unk68;                        // 68
    unsigned short unk70;               // 70
    unsigned char _pad_72[0x6];
};
static_assert(sizeof(Struct_140b27b50_self) == 0x78, "Struct_140b27b50_self layout");
}

extern "C" void sub_140b27b50(Struct_140b27b50_self* self, Opaque_140b27b50_arg2* payload /* src: GUESS (low) */) {
    self->unk58 = nullptr;
    self->payload = payload;
    self->unk68 = nullptr;
    self->unk70 = 0xFFFF;
}
