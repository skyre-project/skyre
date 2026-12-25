// name: Papyrus_ReferenceAlias_ForceRefTo  // src: EXE (Papyrus native registration "ReferenceAlias"."ForceRefTo")
// sub_140a1b6a0: if a4 non-null, forward (a3->+0x10, a3->+0x18, a4) to sub_1403d4fa0 when a3->+0x10 is set; otherwise call sub_1409cf840 with the "Cannot force the alias's reference" message.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/TESQuest.h"
#include "types/BGSBaseAlias.h"
#include "types/BGSRefAlias.h"
#include "global_names.h"  // global names
extern "C" void SkyrimScript_LogAliasError(void* a, const char* s, void* b, unsigned int c, int d);  // 1409cf840
extern "C" char DAT_14199c008[];

extern "C" void sub_140a1b6a0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned int category /* src: GUESS (low) */, BGSRefAlias* alias /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (medium) */) {
    if (reference) {
        // Forward to the alias owner quest only when one is set.
        TESQuest* quest = alias->owningQuest;  // src: GUESS (low)
        if (quest)
            quest->ForceRefIntoAlias(alias->aliasID, reference);  // src: GUESS (low)
    } else {
        // No reference given: log the failure message.
        SkyrimScript_LogAliasError(alias, str_CannotForceTheAliasSReferenceToANone, self, category, 2);
    }
}
