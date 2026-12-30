// name: hkbCharacterControllerModifier::update  // src: LE_MAP (?update@hkbCharacterControllerModifier@@UAEXABVhkbContext@@M@Z in bsanimation:hkbCharacterControllerModifier.obj, pair by vtable; the FO4 pair, by tufill, has the same name; CommonLib: hkbCharacterControllerModifier::Update)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b060f0: if (*a2->+0x38) { this->+0xA0 += a3; this->+0x85 = vcall[0x40](obj); } return *a2;
#include "types/hkbContext.h"
#include "types/hkbCharacterControllerModifier.h"

namespace {
// Struct_140b060f0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b060f0_result {
    unsigned char _pad_0[0x38];
    char* characterControllerDriver;  // 38  src: GUESS (low) (field of hkbCharacter)
};
static_assert(sizeof(Struct_140b060f0_result) == 0x40, "Struct_140b060f0_result layout");
}
extern "C" __int64 sub_140b060f0(hkbCharacterControllerModifier* self, hkbContext* context, float value /* src: GUESS (low) */) {
    Struct_140b060f0_result* result = (Struct_140b060f0_result*)context->character;
    char* unk38 = result->characterControllerDriver;
    if (unk38) {
        __int64 driverVtable = *(__int64*)unk38;
        self->timestep = value + self->timestep;
        result = (Struct_140b060f0_result*)(*(__int64 (**)(char*))(driverVtable + 0x40))(unk38);
        *(char*)&self->isTouchingGround = (char)(__int64)result;
    }
    return (__int64)result;
}
