// Opaque_140ebac00_arg9: an object the code only passes on; src: SHAPE (class not known)
#include "global_names.h"  // global names
struct Opaque_140ebac00_arg9;
// name: BSCullingProcess::CreateCullingTaskGroup  // src: GUESS (confidence: low) (forwards fixed config to CreateTaskGroup sub_140ebac00 and returns the out pointer)
extern "C" void** CreateTaskGroup(void** out, void* src, unsigned char a3, unsigned a4, int a5, int a6, unsigned a7, bool isWorker, Opaque_140ebac00_arg9* a9, bool a10);
extern "C" char DAT_14332e2f0[];
extern "C" unsigned int DAT_1420cf7c0;

// sub_140feeab0: init helper, forwards to sub_140ebac00 with fixed config, returns out pointer
extern "C" void** sub_140feeab0(void** out /* src: GUESS (high) */) {
    // sub_140ebac00 is CreateTaskGroup per the known-names list
    CreateTaskGroup(out, g_strCullingGeometryList, 0, 0x80, 0x80, 1, uiCullingJobBatchSize_General, false, 0, false);
    return out;
}
