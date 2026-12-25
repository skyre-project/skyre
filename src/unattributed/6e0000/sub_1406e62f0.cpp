// name: FlushAndDispatchGlobal  // src: GUESS (confidence: low) (calls one routine with no args, then tail-jumps to another with a global; thin wrapper, purpose uncl)
// sub_1406e62f0: calls sub_1402cd740, then tail-jumps to sub_140783f00(DAT_14219e570).
#include "global_names.h"  // global names
extern "C" void ResetParticleUpdates();  // 1402cd740
extern "C" void sub_140783f00();
extern "C" long long DAT_14219e570;

extern "C" long long sub_1406e62f0() {
    ResetParticleUpdates();
    return ((long long (*)(long long))sub_140783f00)(ProcessLists_pInstance);
}
