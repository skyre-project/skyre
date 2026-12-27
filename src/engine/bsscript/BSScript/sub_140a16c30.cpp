// name: Papyrus_LocationAlias_Clear  // src: EXE (Papyrus native registration "LocationAlias"."Clear")
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESQuest.h"
#include "types/BGSBaseAlias.h"
#include "types/BGSLocAlias.h"
#include "global_names.h"  // global names
extern "C" void SkyrimScript_LogAliasError(void* a3, const char* msg, void* a1, unsigned int a2, int code);  // 1409cf840
extern "C" char DAT_14199a868[];

namespace {
// bit 1 of the alias flags marks the alias as optional
bool IsOptional_140a16c30(unsigned int flags) {
    return ((flags >> 1) & 1) != 0;
}
}

// body: MUDCRAB (unmapped/support/Ownera16c30_a16c30.cpp)
extern "C" void sub_140a16c30(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned int idx /* src: GUESS (low) */, BGSLocAlias* alias /* src: GUESS (medium) */) {
    // Only act on aliases that belong to a quest.
    TESQuest* quest = alias->owningQuest;  // src: GUESS (medium)
    if (quest) {
        if (IsOptional_140a16c30(alias->flags))
            quest->ClearRefCollectionAlias(alias);
        else
            SkyrimScript_LogAliasError(alias, str_CannotClearANonOptionalAlias, self, idx, 2);
    }
}
