// AnimationSystemUtils__SyncFromTargetFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AnimationSystemUtils__SyncFromTargetFunctor.h
#include "types/AnimationSystemUtils__SyncFromTargetFunctor.h"
#include "skd_ints.h"
// sub_1405492f0: if the handle at *param_2 is set, release it through
// sub_140bd02f0 and flag the output byte; always returns 1.
namespace {
}
extern "C" void BShkbAnimationGraph_ReadPoseFromNodes(void* obj);

// sub_1405492f0  name: AnimationSystemUtils::SyncFromTargetFunctor::operator()  // src: FO4_PDB (AnimationSystemUtils::SyncFromTargetFunctor::operator(), exact hash of the masked bytes, unique on both sides)
unsigned long long AnimationSystemUtils__SyncFromTargetFunctor::sub_1405492f0(s64* aspGraph /* name src: FO4_PDB */) {
    SKD_FN(1405492f0);
    AnimationSystemUtils__SyncFromTargetFunctor* outFlag /* src: GUESS (medium) */ = this;
    // Release the handle only when it is set, and report that via the flag byte.
    if (*aspGraph != 0) {
        BShkbAnimationGraph_ReadPoseFromNodes((void*)(*aspGraph));
        outFlag->success = 1;
    }
    return 1;
}
