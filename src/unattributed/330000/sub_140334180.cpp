// name: GetIsReference_Condition  // src: EXE (script command table entry 142081510 "GetIsReference": its condition function)
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140334180_tlsBase: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140334180_tlsBase {
    unsigned char _pad_0[0x600];
    signed char systemOutput;  // 600  // src: LE_MAP (Script::m_bSystemOutput)
};
}

// Opaque_140334180_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334180_a3;
// sub_140334180: sets *a4 to 1.0 bits when a1 matches a2 (byte at +0x1A in 0x3D..0x46); logs if TLS flag 0x600 set; returns 1
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" double DAT_141b5be38;
extern "C" char DAT_141837500[];

extern "C" char sub_140334180(TESObjectREFR* self /* src: GUESS (medium) */, TESObjectREFR* candidate /* src: GUESS (medium) */, Opaque_140334180_a3* a3 /* src: GUESS (low) */, double* outBits /* src: GUESS (medium) */) {
    TESObjectREFR* match = 0;  // src: GUESS (medium) (candidate kept only if its formType byte is in range)
    *((unsigned long long*)outBits) = 0;
    if (candidate && (unsigned char)(candidate->formType - 0x3d) <= 9u)
        match = candidate;
    double valueOut = 0.0;  // src: GUESS (medium) (value written as float bits when matched)
    if (self && match && self == match) {
        valueOut = kDouble_1;
        *((unsigned long long*)outBits) = 0x3ff0000000000000ULL;
    }
    unsigned int tlsSlot = g_tls_index;  // src: GUESS (low) (TLS index)
    char* tlsBase = (char*)__readgsqword(0x58);  // src: GUESS (medium) (TEB thread-local storage pointer)
    if (((Struct_140334180_tlsBase*)(((char**)tlsBase)[(unsigned long long)tlsSlot]))->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetIsRefF, valueOut);
    return 1;
}
