// name: Papyrus_ReferenceAlias_Clear  // src: EXE (Papyrus native registration "ReferenceAlias"."Clear")
// sub_140a1b5d0: clear alias at a3 if it has a target; if flag bit 1 is clear, report "Cannot clear a non-optional alias".
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESQuest.h"
#include "types/BGSBaseAlias.h"
#include "types/BGSRefAlias.h"
#include "global_names.h"  // global names
extern "C" void SkyrimScript_LogAliasError(void* rcx, const char* rdx, void* r8, unsigned int r9, int stack20);  // 1409cf840
extern "C" char DAT_14199a868[];

extern "C" void sub_140a1b5d0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned int reportArg /* src: GUESS (low) */, BGSRefAlias* aliasRecord /* src: GUESS (medium) */) {
    TESQuest* target = aliasRecord->owningQuest;  // src: GUESS (medium)
    if (target) {
        // Flag bit 2 marks the alias as optional; only non-optional aliases report an error.
        if (aliasRecord->flags & 2)
            target->ClearRefAlias(aliasRecord);
        else
            SkyrimScript_LogAliasError(aliasRecord, str_CannotClearANonOptionalAlias, self, reportArg, 2);
    }
}
