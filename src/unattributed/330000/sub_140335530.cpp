// name: GetCrime_Condition  // src: EXE (script command table entry 1420810b0 "GetCrime": its condition function)
// sub_140335530: validates two actor-like refs (+0x1A type byte), calls sub_1407820d0, sets *out = 1.0 on success, optional debug log, returns 1.
#include "types/ProcessLists.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct ProcessLists;

extern "C" ProcessLists* DAT_14219e570;
extern "C" void* DAT_1431dfb70;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1418378d8[];
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" char sub_140335530(TESObjectREFR* self /* src: GUESS (medium) */, Actor* refB /* src: GUESS (medium) */, int mode /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    Actor* validB = 0;  // src: GUESS (medium) refB accepted when type byte is 0x3D..0x46
    TESObjectREFR* validA = 0;  // src: GUESS (medium) refA accepted when type byte is 0x3E
    *((long long*)outValue) = 0;
    if (refB && (unsigned char)(refB->formType - 0x3D) <= 9u)
        validB = refB;
    if (self) {
        validA = 0;
        if (self->formType == 0x3E)
            validA = self;
        if (validA && validB) {
            // clamp out-of-range mode to -1 before calling the check
            int clampedMode = ((unsigned)mode > 6) ? -1 : mode;  // src: GUESS (medium)
            if (ProcessLists_pInstance->IsCrimeinGlobalCrimeList(validA, validB, validA, clampedMode, 0, 0))
                *((long long*)outValue) = 0x3FF0000000000000LL;
        }
    }
    // debug log is gated by a per-thread flag byte
    if (*((char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetCrimeF, *(double*)outValue);
    return 1;
}
