// name: GetRelativeAngle_Condition  // src: EXE (script command table entry 14208a110 "GetRelativeAngle": its condition function)
// sub_1403305c0: GetRelAng-style axis angle (X/Y/Z diff -> degrees as double), gated debug log via TLS flag +0x600.
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" float NormalizeAngle_40620(float a);  // 140340620
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_1403305c0(TESObjectREFR* self, TESObjectREFR* other /* src: GUESS (medium) */, char axis /* src: GUESS (medium) */, double* outAngle /* src: GUESS (medium) */) {
    if (!self || !other)
        return 1;
    float dx = self->data.angle.x - other->data.angle.x;
    float dy = self->data.angle.y - other->data.angle.y;
    float dz = self->data.angle.z - other->data.angle.z;
    int axisId = axis;  // src: GUESS (medium)
    if (axisId == 0x58 || axisId == 0x59 || axisId == 0x5a) {
        float axisDelta = (axisId == 0x58) ? dx : ((axisId == 0x59) ? dy : dz);  // src: GUESS (medium)
        *outAngle = NormalizeAngle_40620(axisDelta) * 57.295776f;
    }
    // debug log gated by a per-thread flag at TLS offset +0x600
    if (*(char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x600)) {
        ConsoleLog_PrintLine(g_pConsoleLog, "GetRelAng: %c >> %0.2f", axisId, *outAngle);
    }
    return 1;
}
