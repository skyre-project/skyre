// TESLoadScreen__LoadNIFData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESLoadScreen__LoadNIFData.h
#include "types/TESLoadScreen__LoadNIFData.h"
#include "types/TESModel.h"
#include <windows.h>
#include "global_names.h"  // global names
struct TESModel;
namespace {
}
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" TESModel* TESModel_ctor(TESModel* self);

// sub_140341730  name: TESLoadScreen::LoadNIFData::LoadNIFData  // src: LE_MAP (??0LoadNIFData@TESLoadScreen@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Initialise object fields (float defaults, sub-object at +0x28, tail flags); returns this.
void* TESLoadScreen__LoadNIFData::LoadNIFData() {
    SKD_FN(140341730);
    TESLoadScreen__LoadNIFData* self /* src: GUESS (low) */ = this;
    TESLoadScreen__LoadNIFData* base = self;  // src: GUESS (high)
    // 1.0f default at +0x8 (value 0x3F800000)
    base->unk08 = 0x3F800000;
    // zero the first 8 bytes (vtable slot position in the header)
    base->loadNIF = 0;
    base->unk18 = NiPoint3_ZERO;
    base->unk1C = g_HighProcessData_ctor_float;
    base->unk20 = g_HighProcessData_ctor_float_2;
    // embedded sub-object at +0x28 is constructed in place
    TESModel_ctor((TESModel*)&base->cameraPath);  // src: GUESS (low)
    (*(unsigned*)&base->unk0E) = 0;
    base->unk0C = 0;
    (*(unsigned*)&base->rotationConstraints) = 0xB4FF4C;
    return base;  // src: GUESS (low)
}
