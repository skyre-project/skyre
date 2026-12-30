// name: GetDisabled_Condition  // src: EXE (script command table entry 14207f580 "GetDisabled": its condition function)
// sub_140330dd0: returns 1; stores 0.0/1.0 to *a4 from object flag bit 0x800 or a2 byte, logs via TLS debug flag
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

// Opaque_140330dd0_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140330dd0_unusedArg;

namespace {
// Struct_140330dd0_altObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140330dd0_altObj {
    unsigned char _pad_0[0x8];
    unsigned char stateFlags;  // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140330dd0_altObj) == 0x10, "Struct_140330dd0_altObj layout");
}

extern "C" bool sub_140345c50(TESObjectREFR*);
extern "C" unsigned char sub_140345cc0(TESObjectREFR* a);
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141836f68[];

extern "C" char sub_140330dd0(TESObjectREFR* self /* src: GUESS (medium) */,
                              Struct_140330dd0_altObj* altObj /* src: GUESS (low) */,
                              Opaque_140330dd0_unusedArg* unusedArg /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    if (self) {
        *((unsigned long long*)outValue) = 0;
        // formFlags bit 0x800 gates the first check; the second call is an alternate test
        if ((self->formFlags & 0x800) != 0 && !sub_140345c50(self) || sub_140345cc0(self)) {
            *((unsigned long long*)outValue) = 0x3FF0000000000000ULL;  // 1.0
        }
    } else if (altObj) {
        *(double*)outValue = altObj->stateFlags & 1;
    }
    // TLS-indexed debug flag at +0x600 enables the log call
    if (*((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x600)) {
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetDisabledF, *(double*)outValue);
    }
    return 1;
}
