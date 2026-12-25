// NiAnimationSDM: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiAnimationSDM.h
#include "types/NiAnimationSDM.h"
#include <stddef.h>
#include "global_names.h"  // global names
extern "C" void NiStaticDataManager_AddLibrary(void*, void*);
extern "C" void NiAnimationSDM_Init(void);
extern "C" void NiAnimationShutdown(void);
extern "C" unsigned int DAT_14331ec1c;

// sub_140f671f0  name: NiAnimationSDM::NiAnimationSDM  // src: FO4_PDB (NiAnimationSDM::NiAnimationSDM, Diaphora partial match (Local affinity, ratio 0.780), agrees with candidate rank 1)
long long NiAnimationSDM::Construct_140f671f0() {
    SKD_FN(140f671f0);
    ptrdiff_t passthrough /* src: GUESS (low) */ = (ptrdiff_t)this;
    if (!NiAnimationSDM_NiAnimationSDM_siCounter++)
        NiStaticDataManager_AddLibrary((void*)NiAnimationSDM_Init, (void*)NiAnimationShutdown);
    return passthrough;  // src: GUESS (low)
}
