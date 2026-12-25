// name: BSCullingProcess_FlushAccumulation  // src: GUESS (confidence: low) (mode 0 feeds the accumulator and resets the culling process, mode 1 processes the pending geometry)
// sub_14152c070: dispatch on int mode; mode 0 calls sub_140fee1d0 then sub_140fee050, mode 1 calls sub_140fee400.
#include "types/NiBackToFrontAccumulator.h"
#include "types/BSCullingProcess.h"

extern "C" void sub_14152c070(int mode /* src: GUESS (high) */, BSCullingProcess* obj /* src: GUESS (low) */, NiBackToFrontAccumulator* extra /* src: GUESS (low) */) {
    // mode 0: feed accumulator, then reset (BSCullingProcess); mode 1: process pending geometry
    if (mode == 0) {
        obj->ProcessNonRecurse(extra);
        obj->Reset();
    } else if (mode == 1) {
        obj->ProcessPendingGeometry();
    }
}
