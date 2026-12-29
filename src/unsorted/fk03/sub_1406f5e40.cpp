// name: BGSProcedureSandboxExecState::UpdatePeakStats  // src: GUESS (confidence: low) (updates two max-watermark floats on a sub-object at +0x10; sole caller is sandbox exec Update)
// Updates two float max-watermarks (+0x2A4, +0x2AC) on the pointer at +0x10.
#include "types/HighProcessData.h"
#include "types/AIProcess.h"
#include <intrin.h>

namespace {
// Struct_1406f5e40_p2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406f5e40_p2 {
    unsigned char _pad_0[0x2AC];
    float unk2AC;  // 2AC
};
static_assert(sizeof(Struct_1406f5e40_p2) == 0x2B0, "Struct_1406f5e40_p2 layout");
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1406f5e40(AIProcess* aiProcess, float value /* src: GUESS (low) */) {
    HighProcessData* p = aiProcess->high;
    if (p) {
        float evaluatePackageTimer = p->evaluatePackageTimer;
        p->evaluatePackageTimer = evaluatePackageTimer > value ? evaluatePackageTimer : value;
        _ReadWriteBarrier();
        Struct_1406f5e40_p2* highData = (Struct_1406f5e40_p2*)aiProcess->high;
        float unk2AC = highData->unk2AC;
        highData->unk2AC = value > unk2AC ? value : unk2AC;
    }
}
