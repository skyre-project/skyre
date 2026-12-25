// name: hkbRagdollDriver::preGenerate  // src: HAVOK_SDK (declared in hkbRagdollDriver.h; updates the ragdoll's world pose when it is active and clears the step's flags; hkbWorld's character step calls it)
#include "types/hkbRagdollDriver.h"

namespace {
// Struct_140ac6f60_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ac6f60_self {
    unsigned char _pad_0[0xC7];
    unsigned char unkC7[0x3];           // C7  src: SHAPE (embedded object: address only)
    unsigned short unkCA;               // CA
};
static_assert(sizeof(Struct_140ac6f60_self) == 0xCC, "Struct_140ac6f60_self layout");
}
extern "C" char sub_140ac6b60(void*);
extern "C" void hkbRagdollDriver_updateRagdollPoseWS(hkbRagdollDriver*);  // 140aca000
extern "C" void sub_140ac6f60(hkbRagdollDriver* self) {
    if (self->ragdoll != nullptr) {
        if (sub_140ac6b60(self) != 0 && (long long)self->ragdollPoseWS != 0) hkbRagdollDriver_updateRagdollPoseWS(self);
        *(unsigned short*)((Struct_140ac6f60_self*)self)->unkC7 = 0;
        ((Struct_140ac6f60_self*)self)->unkCA = 0;
    }
}
