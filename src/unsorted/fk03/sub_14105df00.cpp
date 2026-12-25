// name: SetDecalSprayCollisionMask  // src: GUESS (confidence: medium) (picks one of two masks by mode, applies them to layer 0x2B on the global physics world, called from )
// Updates collision layer 0x2B mask on global physics world/manager for mode 0 or 1.
#include "types/hkpAllCdPointCollector.h"

#include "skd_ints.h"
#include "global_names.h"  // global names
struct bhkCollisionFilter;
extern "C" bhkCollisionFilter* DAT_1421a3e00;
extern "C" void bhkCollisionFilter_SetLayerCollisionMask(bhkCollisionFilter* self, int layer, u64 mask);  // 14107cb70

extern "C" void sub_14105df00(hkpAllCdPointCollector* allCdPointCollector, int a2) {  // src: GUESS (confidence: low) (read off the code: a1 -> hkpAllCdPointCollector)
    (void)allCdPointCollector;
    u64 mask;
    if (a2 == 0) {
        mask = 0x26636ULL;
    } else if (a2 == 1) {
        mask = 0x340000100ULL;
    } else {
        return;
    }
    bhkCollisionFilter_SetLayerCollisionMask(bhkCollisionFilter_pInstance, 0x2B, mask);
}
