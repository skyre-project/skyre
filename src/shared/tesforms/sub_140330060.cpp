// name: GetInZone_Condition  // src: EXE (script command table entry 1420875a0 "GetInZone": its condition function)
// GetInZone helper: looks up a zone id via callees, stores 1.0 in *a4 on match, logs when TLS debug flag set.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BGSEncounterZone.h"
#include "types/TESObjectREFR.h"
#include "types/TESObjectCELL.h"
#include "types/TESWorldSpace.h"
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0: ConsoleLog::PrintLine
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141836d60[];
extern "C" unsigned int DAT_14369a278;
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140330060_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140330060_unused3;

extern "C" char sub_140330060(TESObjectREFR* self /* src: GUESS (medium) */, BGSEncounterZone* encounterZone /* src: GUESS (medium) */, Opaque_140330060_unused3* unused3 /* src: GUESS (low) */, double* outMatch /* src: GUESS (medium) */) {
    BGSEncounterZone* zoneValue = 0;  // src: GUESS (medium) [retyped zoneValue -> BGSEncounterZone: GUESS (confidence: low), read off the code]
    *((unsigned long long*)outMatch) = 0;
    if (self && encounterZone) {
        TESObjectCELL* cachedForm = (TESObjectCELL*)(((void**)self)[0xC]);  // src: GUESS (low)
        if (!cachedForm || (zoneValue = cachedForm->GetOwner_1402be700()) == 0) {
            TESWorldSpace* worldSpace = self->GetWorldSpace();  // src: GUESS (medium)
            if (worldSpace)
                zoneValue = worldSpace->encounterZone;
        }
        if (zoneValue == encounterZone)
            *((unsigned long long*)outMatch) = 0x3FF0000000000000ULL;
    }
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
    if (tlsBlock->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetInZoneF, *(double*)outMatch);
    return 1;
}
