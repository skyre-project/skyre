// name: Papyrus_Game_TeachWord  // src: EXE (Papyrus native registration "Game"."TeachWord")
#include "types/PlayerCharacter.h"
#include "types/TESShout.h"
#include "types/TESFullName.h"
#include "types/TESDataHandler.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESWordOfPower.h"
#include <windows.h>
#include "global_names.h"  // global names
struct HUDData;
struct SpellItem;
struct TESShout;
struct TESWordOfPower;

// Opaque_140a25690_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a25690_unused;
extern "C" char DAT_14199f868[];
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" SpellItem* TESShout_GetSpell(TESShout* a, TESWordOfPower* b);  // 140387fb0
extern "C" HUDData* sub_140936900(const char* a, TESWordOfPower* b);
extern "C" long long WordLearned_NotifyOfWordLearned(char a);  // 14073e600
extern "C" long long sub_140a25690(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned value /* src: GUESS (low) */, Opaque_140a25690_unused* unused /* src: GUESS (low) */, TESWordOfPower* form /* src: GUESS (medium) */) {
    // No form: fall back to the owner's virtual handler with the given value.
    if (!form)
        return ((long long (*)(void*, const char*, unsigned, int))(*(BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(self, str_CannotTeachThePlayerANoneWordOfPower, value, 2);
    // Remember whether the form was unknown so the notification only fires on first discovery.
    bool wasUnknown = (unsigned char)form->GetKnown() == 0;  // src: GUESS (low)
    form->SetPlayerKnows(1);
    TESDataHandler* list = g_pTESDataHandler;  // src: GUESS (low)
    unsigned char anyChanged = 0;  // src: GUESS (low)
    unsigned count = list->formArrays[119].size;  // src: GUESS (low)
    char** cursor = count ? (char**)list->formArrays[119].data : 0;  // src: GUESS (low)
    long long iterEnd;  // src: GUESS (low)
    // Walk the global list; on a match, post the HUD message and restart from a fresh end pointer since the list may have changed.
    for (;;) {
        iterEnd = count ? (long long)list->formArrays[119].data + 8LL * count : 0LL;
        if ((long long)cursor == iterEnd)
            break;
        TESShout* entry = (TESShout*)*cursor;  // src: GUESS (medium)
        if (TESShout_GetSpell(entry, form) && entry->GetHighestKnownVariation() != -1 && (sub_140936900((&static_cast<TESFullName&>(*entry))->GetFullName(), form), 1) && ((unsigned char (*)(void*, void*))(*(PlayerCharacter_vtbl**)g_pPlayer)->AddShout)(g_pPlayer, entry)) {
            count = list->formArrays[119].size;
            anyChanged = 1;
            cursor = count ? &((char**)list->formArrays[119].data)[count] : 0;
        } else {
            count = list->formArrays[119].size;
            ++cursor;
        }
    }
    // Only notify the game-state side if this call actually discovered the form.
    if (wasUnknown)
        WordLearned_NotifyOfWordLearned(anyChanged);
    return iterEnd;  // src: GUESS (low)
}
