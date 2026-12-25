// name: GetLazyInitTableEntry  // src: GUESS (confidence: low) (lazy init guard calls sub_140f0ced0, then returns a pointer from a global table at a stored index)
// Lazy-initialised table lookup: ensure init via sub_140f0ced0 if flag clear, return table[index].
#include "global_names.h"  // global names
extern "C" void DetectCPUFeatureLevel(void);  // 140f0ced0
extern "C" char DAT_14331da0c;
extern "C" int DAT_14331da08;
extern "C" char DAT_1420cf118[];

extern "C" char* sub_140f0cfe0(void) {
    if (!g_DetectCPUFeatureLevel_flag)
        DetectCPUFeatureLevel();
    int idx = g_DetectCPUFeatureLevel_index;
    return ((char**)g_pszUnsupportedProcessor)[idx];
}
