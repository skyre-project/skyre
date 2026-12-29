// name: ActorTurnDeltaChannel<Actor,float>::Reset  // src: LE_MAP (?Reset@?$ActorTurnDeltaChannel@VActor@@M@@IAEXABVActor@@@Z, LE matcher tufill candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1407c6ce0: call sub_1401544f0, then tail-dispatch vfunc+0x80 of (a2+0x38) with (a2+0x38, ret+0x510, variableName).
#include "types/IAnimationGraphManagerHolder.h"
#include "types/Actor.h"
#include "types/NiObjectNET.h"
#include "types/FixedStrings.h"
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0

extern "C" long long sub_1407c6ce0(long long variableName /* src: GUESS (low) */, Actor* arActorC /* name src: FO4_PDB */) {
    // FixedStrings singleton; the +0x510 sub-object is not in a header, so it stays a byte pointer.
    FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium)
    return ((long long (*)(void*, void*, long long))(*(const IAnimationGraphManagerHolder_vtbl**)&static_cast<IAnimationGraphManagerHolder&>(*arActorC))->GetGraphVariableImpl1)(&static_cast<IAnimationGraphManagerHolder&>(*arActorC), &fixedStrings->turnDelta, variableName);
}
