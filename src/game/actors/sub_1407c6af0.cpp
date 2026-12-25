// name: ActorSpeedChannel<Actor,float>::Reset  // src: FO4_PDB (ActorSpeedChannel<Actor,float>::Reset, Diaphora partial match (Same MD Index and constants, ratio 0.794), agrees with candidate rank 1)
// sub_1407c6af0: dispatches vfunc+0x80 on a2+0x38 with (a2+0x38, lookup(sub_1401544f0)+0x508, a1), stores float from sub_1402e6f30(a2) at a1+4, clamping to 1.0f if below epsilon.
#include "types/IAnimationGraphManagerHolder.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/NiObjectNET.h"
#include "types/FixedStrings.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407c6af0_dest: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407c6af0_dest {
    unsigned char _pad_0[0x4];
    float scale;  // 04  // src: FO4_PDB (confidence: high) (ActorSpeedChannel<Actor,float>::fScale)
};
static_assert(sizeof(Struct_1407c6af0_dest) == 0x8, "Struct_1407c6af0_dest layout");
}

extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" float DAT_141829400;

extern "C" void sub_1407c6af0(Struct_1407c6af0_dest* dest /* src: GUESS (low) */, Actor* ref /* src: GUESS (medium) */) {
    FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium) FixedStrings singleton
    static_cast<IAnimationGraphManagerHolder&>(*ref).GetGraphVariableImpl1((long long*)(&fixedStrings->speed), (int*)dest);
    float scale = ref->GetScale();  // src: GUESS (medium) TESObjectREFR::GetScale result
    dest->scale = scale;
    // clamp near-zero scale to 1.0f
    if (scale < kFloat_1p192093em7)
        *(unsigned int*)&dest->scale = 0x3F800000u;
}
