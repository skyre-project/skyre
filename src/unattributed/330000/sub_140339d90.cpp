// name: GetVATSLeftTargetVisible_Condition  // src: EXE (script command table entry 142088e00 "GetVATSLeftTargetVisible": its condition function)
// VATS left-target visibility: writes *outValue (double) and logs if TLS debug flag is set.
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_140339d90_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140339d90_unused;

extern "C" float Actor_GetVATSTargetVisible(void*, void*, float);  // 1406a07c0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_1418383f0[];
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_140339d90(TESObjectREFR* self /* src: GUESS (low) */, TESObjectREFR* rightTarget /* src: GUESS (low) */, Opaque_140339d90_unused* unused /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    __int64 target /* src: GUESS (low) */ = 0;
    *(__int64*)outValue = target;
    double distance /* src: GUESS (low) */ = 0.0;
    if (self) {
        // only objects with type byte 0x3e qualify as the left target
        if (self->formType == 0x3e)
            target = (__int64)self;
        if (target) {
            distance = Actor_GetVATSTargetVisible(self, rightTarget, 4.71238899f);
            *outValue = distance;
        }
    }
    // log only when the TLS debug flag is set
    if (*(char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, str_VATSLeftTargetVisibleF, distance);
    return 1;
}
