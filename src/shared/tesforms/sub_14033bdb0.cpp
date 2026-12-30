// name: GetLocationAliasCleared_Condition  // src: EXE (script command table entry 14208a570 "GetLocationAliasCleared": its condition function)
// sub_14033bdb0: TLS-gated location-cleared check; sets *a4 to 1.0 when flag set, logs if debug byte set; returns 1.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include "types/BGSLocation.h"
#include <intrin.h>
#include "types/TESQuest.h"
#include "global_names.h"  // global names

// Opaque_14033bdb0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033bdb0_arg2;

// Opaque_14033bdb0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033bdb0_arg3;

// Opaque_14033bdb0_pendingLoc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033bdb0_pendingLoc;

namespace {
// Struct_14033bdb0_tlsBase: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14033bdb0_tlsBase {
    unsigned char _pad_0[0x600];
    char systemOutput;  // 600  // src: LE_MAP (Script::m_bSystemOutput)
    unsigned char _pad_601[0x1F];
    void* scopeQuest;  // 620  // src: LE_MAP (Script::pScopeQuest)
};
static_assert(sizeof(Struct_14033bdb0_tlsBase) == 0x628, "Struct_14033bdb0_tlsBase layout");
}

extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141838bb8[];
extern "C" BGSLocation* TESQuest_GetAliasedLoc(TESQuest* s, int key);  // 1403d8610
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" char sub_14033bdb0(TESObjectREFR* self /* src: GUESS (low) */, Opaque_14033bdb0_arg2* arg2 /* src: GUESS (low) */, Opaque_14033bdb0_arg3* arg3 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (low)
    Struct_14033bdb0_tlsBase* tlsBase = (Struct_14033bdb0_tlsBase*)tlsSlots[g_tls_index];  // src: GUESS (medium)
    *(unsigned long long*)outValue = 0;
    Opaque_14033bdb0_pendingLoc* pendingLoc = (Opaque_14033bdb0_pendingLoc*)tlsBase->scopeQuest;  // src: GUESS (low)
    if (pendingLoc) {
        typedef void* (*F1)(char*);
        BGSLocation* loc = (BGSLocation*)((F1)TESQuest_GetAliasedLoc)((char*)pendingLoc);  // src: GUESS (medium)
        if (loc) {
            // flag set when the location has been cleared; report 1.0
            if (loc->cleared)
                *(unsigned long long*)outValue = 0x3FF0000000000000ULL;
            // debug byte gates the log line
            if (tlsBase->systemOutput)
                ConsoleLog_PrintLine(g_pConsoleLog, str_LocationClearedF, *outValue);
        }
    }
    return 1;
}
