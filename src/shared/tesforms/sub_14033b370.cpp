// name: HasAssociationTypeAny_Condition  // src: EXE (script command table entry 14208ab60 "HasAssociationTypeAny": its condition function)
// sub_14033b370: type-association check; writes 0/1.0 to out-param and optionally logs HasAssociationTypeAny.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BGSAssociationType.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct BGSAssociationType;
struct TESNPC;

// Opaque_14033b370_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033b370_unusedArg;

extern "C" bool TESNPC_HasAssociationType(TESNPC* a, BGSAssociationType* b);  // 1403bed00: retail forwards rdx = a2 (2026-11-12)
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_1418387a0[];

extern "C" char sub_14033b370(TESObjectREFR* self /* src: GUESS (low) */, BGSAssociationType* assocType /* src: GUESS (low) */, Opaque_14033b370_unusedArg* unusedArg /* src: GUESS (low) */, double* outResult /* src: GUESS (medium) */) {
    TESObjectREFR* matched = 0;  // src: GUESS (low)
    *((unsigned long long*)outResult) = 0;
    if (self) {
        // only objects with type byte 0x3E take part in the check
        if (self->formType == 0x3E)
            matched = self;
        if (matched && assocType) {
            if (TESNPC_HasAssociationType((TESNPC*)matched->data.objectReference, assocType))
                *((unsigned long long*)outResult) = 0x3FF0000000000000ULL;
            // per-thread debug flag gates the logging call
            ModuleTlsBlock** tlsBlock = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
            char* tlsBase = (char*)tlsBlock[g_tls_index];  // src: GUESS (medium)
            if (tlsBase[0x600])
                ConsoleLog_PrintLine(g_pConsoleLog, str_HasAssociationTypeAnyF, *(double*)outResult);
        }
    }
    return 1;
}
