// name: ProcessCullingMode  // src: GUESS (confidence: low) (dispatches on mode over a BSCullingProcess singleton, clears portalGraphEntry when value is set)
// sub_14152ba60: mode-dispatched helper on sub_140feea70() result; clears +0x30190 if *a2 != 0
#include "types/BSCullingProcess.h"
#include "skd_ints.h"

extern "C" BSCullingProcess* BSCullingProcess_TakeCachedInstance(void);  // 140feea70

extern "C" void sub_14152ba60(int mode /* src: GUESS (medium) */, s64* value /* src: GUESS (low) */) {
    BSCullingProcess* proc = BSCullingProcess_TakeCachedInstance();  // BSCullingProcess singleton (TakeCachedInstance)  // src: GUESS (medium)
    if (mode) {
        if (mode == 1)
            proc->ProcessPendingGeometry();
    } else {
        proc->ProcessNonRecurse((NiBackToFrontAccumulator*)*value);
        proc->Reset();
    }
    if (*value)
        proc->portalGraphEntry = nullptr;  // clear cached portal entry
}
