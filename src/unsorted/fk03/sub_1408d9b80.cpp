// name: CombatPath::CalculateSpeed  // src: FO4_PDB (order: between 1408d9950 and 1408d9cf0; same size, no other candidate close, 2 direct neighbours paired; FO4 size 31, here 31)
// Forwards (this + 0xC0) and a scale looked up from DAT_1420b9f58[idx]->scale to sub_1411d6ac0.
#include "types/Actor.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408d9b80_idx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408d9b80_idx {
    unsigned char _pad_0[0x8];
    float settingValue;  // 08  src: GUESS (medium)
};
}
struct IMovementState;
extern "C" char* DAT_1420b9f58[];
extern "C" float IMovementState_DenormalizeSpeed(IMovementState* obj, float scale);  // 1411d6ac0

extern "C" float sub_1408d9b80(Actor* self, int idx) {
    return IMovementState_DenormalizeSpeed(&static_cast<ActorState&>(*self), ((Struct_1408d9b80_idx*)g_pSettingT_8[idx])->settingValue);
}
