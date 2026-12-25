// name: GetHeadingAngle_Condition  // src: EXE (script command table entry 142080980 "GetHeadingAngle": its condition function)
// Heading angle from object delta (atan2 minus virtual 0x520 angle), wrapped to [-pi,pi], converted to degrees; optional debug log.
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_1403347e0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403347e0_ctx;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" float NiPoint3_GetZAngleFromVector(void* v);  // 140edbdc0

extern "C" char DAT_141837730[];
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" double DAT_141839eb0;
extern "C" double DAT_141839e90;
extern "C" double DAT_141839e78;
extern "C" double DAT_141839ea0;

extern "C" char sub_1403347e0(TESObjectREFR* self /* src: GUESS (medium) */, TESObjectREFR* pos /* src: GUESS (medium) */, Opaque_1403347e0_ctx* ctx /* src: GUESS (low) */, double* out /* src: GUESS (medium) */) {
    float* target = 0;  // src: GUESS (medium)
    *out = 0.0;
    if (self && self->formType == 0x3e)
        target = (float*)self;
    double degrees = 0.0;  // src: GUESS (medium)
    if (target && pos) {
        float delta[4];  // src: GUESS (medium)
        float dy = (pos->data.location.y) - ((TESObjectREFR*)target)->data.location.y;  // src: GUESS (low)
        delta[0] = (pos->data.location.x) - ((TESObjectREFR*)target)->data.location.x;
        float dz = (pos->data.location.z) - ((TESObjectREFR*)target)->data.location.z;  // src: GUESS (low)
        delta[1] = dy;
        delta[2] = dz;
        float angle = NiPoint3_GetZAngleFromVector(delta);  // src: GUESS (medium)
        double wrapped = angle - ((Actor*)target)->GetHeading(0);  // src: GUESS (medium)
        // wrap into [-pi, pi]
        for (*out = wrapped; wrapped < kDouble_Neg3p141593; *out = wrapped)
            wrapped = *out + kDouble_6p283185;
        for (; wrapped > kDouble_3p141593; *out = wrapped)
            wrapped = *out - kDouble_6p283185;
        degrees = wrapped * kDouble_57p29578;
        *out = degrees;
    }
    // debug log when the global debug flag is set
    if (*(char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, str_HeadingAngleF, degrees);
    return 1;
}
