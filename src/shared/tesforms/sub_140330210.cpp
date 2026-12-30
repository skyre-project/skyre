// name: IsWaterObject_Condition  // src: EXE (script command table entry 142084990 "IsWaterObject": its condition function)
// IsWaterActivator probe: writes *a4 = 1.0 if the sub-object's virtual check passes; debug-logs when TLS flag set.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESBoundObject.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140330210_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140330210_arg2;

// Opaque_140330210_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140330210_arg3;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_1418380c0[];
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_140330210(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_140330210_arg2* arg2 /* src: GUESS (low) */, Opaque_140330210_arg3* arg3 /* src: GUESS (low) */, double* outValue /* src: GUESS (high) */) {
    *outValue = 0.0;
    if (self) {
        TESBoundObject* subObject = self->data.objectReference;  // src: GUESS (medium)
        if (subObject->GetWaterType())
            *outValue = 1.0;
    }
    ModuleTlsBlock* tlsData = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    if (tlsData->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_IsWaterActivatorF, *outValue);
    return 1;
}
