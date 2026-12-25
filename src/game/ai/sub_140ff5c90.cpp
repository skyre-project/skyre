// name: BSCullingProcess::ProcessSubState  // src: GUESS (confidence: low) (thin wrapper forwarding +0x128 sub-state and camera to sub_140fee650; called from BSCullingProcess::)
// sub_140ff5c90: forwards to sub_140fee650(a2, a1+0x128, *(a2+0x18), true, a3).
#include "types/NiCamera.h"
#include "types/BSGeometryListCullingProcess.h"
#include "types/NiCullingProcess.h"
extern "C" void* BSCullingProcess_ProcessObjectArray(void* a, void* b, NiCamera* c, bool d, char e);  // 140fee650

extern "C" void* sub_140ff5c90(BSGeometryListCullingProcess* self /* src: GUESS (low) */, NiCullingProcess* cullingProcess /* src: GUESS (high) */, char flag /* src: GUESS (low) */) {
    // passes the camera (+0x18) and the sub-state at +0x128 through with forced true
    return BSCullingProcess_ProcessObjectArray(cullingProcess, &self->objectArray, cullingProcess->camera, true, flag);
}
