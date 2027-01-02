// name: MagicTarget::HasActiveEffectFromSource  // src: GUESS (confidence: medium) (resolves form, walks owner's virtual-list of active effects, matches entry+0x40 to resolved and entr)
#include "types/BaseExtraList.h"
#include "types/_nested.h"
#include "types/ActiveEffect.h"
#include "types/TESForm.h"
#include <windows.h>
struct EnchantmentItem;
struct TESForm;

extern "C" EnchantmentItem* TESEnchantableForm_GetFormEnchanting(TESForm* form, void* fallback);  // 1401e1fd0

extern "C" bool sub_1405d1630(void* owner /* src: GUESS (low) */, TESForm* form /* src: GUESS (medium) */, BaseExtraList* fallback /* src: GUESS (low) */) {
    if (!form)
        return false;
    TESForm* resolved = (TESForm*)TESEnchantableForm_GetFormEnchanting(form, fallback);  // src: GUESS (medium)
    if (!resolved)
        return false;
    clib::BSSimpleList<void *>* node = (clib::BSSimpleList<void *>*)(*(void* (**)(void*))(*(char**)owner + 0x38))(owner);  // src: GUESS (medium)
    bool found = false;  // src: GUESS (medium)
    for (; node; node = node->next) {
        if (found)
            break;
        ActiveEffect* entry = (ActiveEffect*)node->item;  // src: GUESS (medium)
        if (entry) {
            // entry+0x40 holds the resolved form; entry+0x58 must point back at the original form
            if ((void *)entry->spell == resolved)
                found = ((void *)entry->source == form);
        }
    }
    return found;  // src: GUESS (low)
}
