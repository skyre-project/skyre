// name: IsDelayedInitComplete  // src: GUESS (confidence: low) (TLS-indexed fast-path guard caches a byte computed once from DAT_1420b8b40, returned after lock-prot)
// sub_1407d9be0: TLS-indexed static-init guard; returns cached init byte, initialising on first use.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_1420b8b40;

extern "C" long long sub_1407d9be0() {
    static const bool delayed = (bInitiallyLoadAllClips_Animation == 0);
    return delayed;
}
