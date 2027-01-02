// name: BGSProcedureSandboxExecState::UpdatePeakStats  // src: GUESS (confidence: low) (updates two max-watermark floats on a sub-object at +0x10; sole caller is sandbox exec Update)
// Updates two float max-watermarks (+0x2A4, +0x2AC) on the pointer at +0x10.
#include "types/HighProcessData.h"
#include "types/AIProcess.h"
#include <intrin.h>

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1406f5e40(AIProcess* aiProcess, float value /* src: GUESS (low) */) {
    HighProcessData* p = aiProcess->high;
    if (p) {
        float evaluatePackageTimer = p->evaluatePackageTimer;
        p->evaluatePackageTimer = evaluatePackageTimer > value ? evaluatePackageTimer : value;
        _ReadWriteBarrier();
        HighProcessData* highData = aiProcess->high;
        float unk2AC = highData->procedureEvalTimer;
        highData->procedureEvalTimer = value > unk2AC ? value : unk2AC;
    }
}
