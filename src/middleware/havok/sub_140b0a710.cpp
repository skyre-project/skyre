// name: hkbFootIkControlsModifier::activate  // src: LE_MAP (?activate@hkbFootIkControlsModifier@@UAEXABVhkbContext@@@Z in bsanimation:hkbFootIkControlsModifier.obj, pair by vtable; the FO4 pair, by tufill, has the same name; CommonLib: hkbFootIkControlsModifier::Activate)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b0a710: if (*a2)->+0x40 non-null, tail-call sub_140b27910(a1, *v->[0], v->[8]); else return *a2.
#include "types/hkbCharacter.h"
#include "types/hkbFootIkControlsModifier.h"
#include "types/hkbContext.h"

namespace {
// Struct_140b0a710_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b0a710_result {
    unsigned char _pad_0[0x40];
    long long unk40;  // 40
};
static_assert(sizeof(Struct_140b0a710_result) == 0x48, "Struct_140b0a710_result layout");
}

namespace {
// Struct_140b0a710_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b0a710_v5 {
    long long legs;                    // 00  src: GUESS (medium)
    unsigned int legCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140b0a710_v5) == 0x10, "Struct_140b0a710_v5 layout");
}
extern "C" char* hkbFootIkDriver_getInternalLegData(char* a);  // 140ad4290
extern "C" long long hkbFootIkControlsModifier_copyLegControls(char* a, long long b, unsigned int c);  // 140b27910

extern "C" long long sub_140b0a710(hkbFootIkControlsModifier* self, hkbContext* context /* name src: FO4_PDB */) {
    hkbCharacter* result = context->character;
    long long footIkDriver = (long long)result->footIkDriver;
    if (footIkDriver) {
        Struct_140b0a710_v5* driverInfo = (Struct_140b0a710_v5*)hkbFootIkDriver_getInternalLegData((char*)footIkDriver);
        return hkbFootIkControlsModifier_copyLegControls((char*)self, driverInfo->legs, driverInfo->legCount);
    }
    return (long long)result;
}
