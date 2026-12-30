// name: GetLowestRelationshipRank_Condition  // src: EXE (script command table entry 14208ab10 "GetLowestRelationshipRank": its condition function)
// GetLowestRelationshipRank: looks up a rank float via sub_1403bedf0/sub_1403a4a80 into *a4 and logs it when TLS flag 0x600 is set.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_1403a4a80.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_14033b240_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033b240_a2;

// Opaque_14033b240_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033b240_a3;

extern "C" unsigned long long TESNPC_GetWorstRelationship(void*);  // 1403bedf0
extern "C" int BGSRelationship_GetRelationshipLevel_a4a80(void*);  // 1403a4a80
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" int DAT_14209a548[];
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141838750[];

extern "C" char sub_14033b240(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_14033b240_a2* a2 /* src: GUESS (low) */, Opaque_14033b240_a3* a3 /* src: GUESS (low) */, double* outRank /* src: GUESS (medium) */) {
    TESObjectREFR* candidate = 0;  // src: GUESS (low) object kept only when type byte at 0x1a is 0x3e
    *outRank = 0;
    if (self) {
        if (self->formType == 0x3e)
            candidate = self;
        if (candidate) {
            Struct_1403a4a80* rankHandle = (Struct_1403a4a80*)TESNPC_GetWorstRelationship(candidate->data.objectReference);  // src: GUESS (medium) rank lookup handle
            if (rankHandle)
                *(double*)outRank = (double)(float)BGSRelationship_iNumericValueForRelationShip[BGSRelationship_GetRelationshipLevel_a4a80(rankHandle)];
            // TLS slot lookup; byte at +0x600 is a debug/log enable flag
            ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) thread-local block
            if (tlsBlock->systemOutput)
                ConsoleLog_PrintLine(g_pConsoleLog, str_GetLowestRelationshipRankF, *(double*)outRank);
        }
    }
    return 1;
}
