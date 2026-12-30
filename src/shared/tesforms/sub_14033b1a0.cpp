// name: GetHighestRelationshipRank_Condition  // src: EXE (script command table entry 14208aac0 "GetHighestRelationshipRank": its condition function)
// sub_14033b1a0: GetHighestRelationshipRank-style lookup; stores table rank as double into *a4 and logs if TLS debug flag set. Always returns 1.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_1403a4a80.h"
#include "types/TESObjectREFR.h"
extern "C" long long TESNPC_GetBestRelationship(void* a);  // 1403beda0
extern "C" int BGSRelationship_GetRelationshipLevel_a4a80(void* a);  // 1403a4a80
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" int DAT_14209a548[];
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;

#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_14033b1a0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033b1a0_a2;

// Opaque_14033b1a0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033b1a0_a3;

extern "C" char sub_14033b1a0(TESObjectREFR* self /* src: GUESS (low) */, Opaque_14033b1a0_a2* a2, Opaque_14033b1a0_a3* a3, double* outRank /* src: GUESS (medium) */) {
    *(unsigned long long*)outRank = 0;
    if (self) {
        TESObjectREFR* target = 0;  // src: GUESS (medium) set to ref only when byte 0x1a == 0x3e
        if (self->formType == 0x3e)
            target = self;
        if (target) {
            Struct_1403a4a80* rankTable = (Struct_1403a4a80*)TESNPC_GetBestRelationship(target->data.objectReference);  // src: GUESS (low)
            if (rankTable)
                *outRank = (double)(float)BGSRelationship_iNumericValueForRelationShip[BGSRelationship_GetRelationshipLevel_a4a80(rankTable)];
            // TLS slot holds per-thread data; flag at +0x600 enables debug logging
            ModuleTlsBlock* tlsData = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
            if (tlsData->systemOutput)
                ConsoleLog_PrintLine(g_pConsoleLog, "GetHighestRelationshipRank >> %0.2f", *outRank);
        }
    }
    return 1;
}
