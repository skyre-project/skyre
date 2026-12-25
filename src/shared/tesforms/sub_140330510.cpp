// name: GetStartingPos_Condition  // src: EXE (script command table entry 14207edb0 "GetStartingPos": its condition function)
// GetStartingPos: extract X/Y/Z component via vfunc+0x298 into double out, optional debug log.
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140330510_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140330510_unused;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141836de0[];

extern "C" char sub_140330510(TESObjectREFR* self /* src: GUESS (high) */, unsigned int axis /* src: GUESS (high) */, Opaque_140330510_unused* unused /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    float pos[6];  // src: GUESS (medium)
    if (!self)
        return 1;
    // vfunc +0x298 fills a float position buffer
    self->GetStartingLocation(pos);
    switch (axis) {
    case 'X':
        *outValue = pos[0];
        break;
    case 'Y':
        *outValue = pos[1];
        break;
    case 'Z':
        *outValue = pos[2];
        break;
    default:
        break;
    }
    // debug log only when the per-thread flag at +0x600 is set
    if (*(char*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetStartingPosCF, axis, *outValue);
    return 1;
}
