// name: NiStaticDataManager::AddLibrary  // src: FO4_PDB (NiStaticDataManager::AddLibrary, Diaphora partial match (Local affinity, ratio 0.703), agrees with candidate rank 1)
// sub_140eaec40 -- NiMain init/shutdown registration: append the pair to the two parallel tables (count at
// DAT_143281440); when NiMain is already initialised (DAT_143281445) run the init function at once (tail call).
// The class-registration lists of NiAnimation / NiParticle / NiCollision register through this.
#include "global_names.h"  // global names

// Opaque_140eaec40_shutdown: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eaec40_shutdown;
extern "C" char DAT_143281340[];  // init functions
extern "C" char DAT_1432813c0[];  // shutdown functions
extern "C" unsigned DAT_143281440;  // count
extern "C" unsigned char DAT_143281445;  // NiMain initialised

typedef long long (*InitFn)();

extern "C" long long sub_140eaec40(InitFn init /* src: GUESS (high) */, Opaque_140eaec40_shutdown* shutdown /* src: GUESS (high) */) {
    unsigned i = NiStaticDataManager_ms_uiNumLibraries;  // src: GUESS (medium) (table index = current count)
    ((InitFn*)NiStaticDataManager_ms_apfnInitFunctions)[i] = init;
    ((void**)NiStaticDataManager_ms_apfnShutdownFunctions)[i] = shutdown;
    NiStaticDataManager_ms_uiNumLibraries = i + 1;
    if (NiStaticDataManager_ms_bInitialized)
        return init();
    return 0;
}
