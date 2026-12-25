// name: GetLocationCellOrWorld  // src: LE_MAP (?GetLocationCellOrWorld@@YA_NPAVTESForm@@AAPAVTESObjectCELL@@AAPAVTESWorldSpace@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140224a90 -- classify a form by type byte (+0x1a): 0x47 -> *a3, 0x3c -> *a2 (both outs zeroed first).
#include "types/TESForm.h"
extern "C" char sub_140224a90(TESForm* self, TESForm** outType3C /* src: GUESS (low) */, TESForm** outType47 /* src: GUESS (low) */) {
    *outType3C = 0;
    *outType47 = 0;
    if (!self) return 0;
    unsigned char formType = self->formType;  // src: GUESS (high)
    if (formType == 0x47) {
        *outType47 = self;
        return 1;
    }
    if (formType != 0x3c) return 0;
    *outType3C = self;
    return 1;
}
