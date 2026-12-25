// name: BSProceduralLightningController::~BSProceduralLightningController  // src: GUESS (confidence: low) (thin wrapper forwarding self to one callee, with a rethrow-only try/catch typical of destructor bodi)
#include "types/NiTimeController.h"
#include <windows.h>
#include "types/BSProceduralLightningController.h"
extern "C" void sub_1410054a0(NiTimeController*);
extern "C" void sub_140ffe260(BSProceduralLightningController* self /* src: GUESS (medium) */) {
    try {
        sub_1410054a0(self);
    } catch (...) {
        throw;
    }
}
