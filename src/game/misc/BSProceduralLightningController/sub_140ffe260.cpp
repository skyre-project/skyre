// name: BSProceduralLightningController::~BSProceduralLightningController  // src: GUESS (confidence: low) (thin wrapper forwarding self to one callee, with a rethrow-only try/catch typical of destructor bodi)
#include "types/NiTimeController.h"
#include <windows.h>
#include "types/BSProceduralLightningController.h"
extern "C" void BSProceduralGeometry_Geometry_Clear(NiTimeController*);  // 1410054a0
extern "C" void sub_140ffe260(BSProceduralLightningController* self /* src: GUESS (medium) */) {
    try {
        BSProceduralGeometry_Geometry_Clear(self);
    } catch (...) {
        throw;
    }
}
