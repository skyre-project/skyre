// name: HasFamilyRelationshipAny_Condition  // src: EXE (script command table entry 14208abb0 "HasFamilyRelationshipAny": its condition function)
// HasFamilyRelationshipAny: zero out-double, set 1.0 on family match, trace log if TLS flag set; returns true.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESNPC;

// Opaque_14033b2e0_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033b2e0_unusedArg2;

// Opaque_14033b2e0_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033b2e0_unusedArg3;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" bool TESNPC_HasFamilyRelationship(TESNPC* p);  // 1403bed50
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;

extern "C" char sub_14033b2e0(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_14033b2e0_unusedArg2* unusedArg2 /* src: GUESS (low) (never read) */, Opaque_14033b2e0_unusedArg3* unusedArg3 /* src: GUESS (low) (never read) */, double* outValue /* src: GUESS (medium) */) {
    TESObjectREFR* rel = 0;  // src: GUESS (low) (object chosen when type byte at 0x1a is 0x3e)
    *(unsigned long long*)outValue = 0;
    if (self) {
        if (((char*)self)[0x1a] == 0x3e)
            rel = self;
        if (rel) {
            if (TESNPC_HasFamilyRelationship((TESNPC*)rel->data.objectReference))
                *(unsigned long long*)outValue = 0x3FF0000000000000ULL;  // 1.0 on family match
            ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) (per-thread block indexed by TLS slot)
            if (tlsBlock->systemOutput)  // debug trace flag
                ConsoleLog_PrintLine(g_pConsoleLog, "HasFamilyRelationshipAny >> %0.2f", *outValue);
        }
    }
    return 1;
}
