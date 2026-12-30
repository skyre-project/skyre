// name: MagicTarget::HasActiveEffectFromSource  // src: GUESS (confidence: medium) (resolves form, walks owner's virtual-list of active effects, matches entry+0x40 to resolved and entr)
#include "types/BaseExtraList.h"
#include "types/TESForm.h"
#include <windows.h>
struct EnchantmentItem;
struct TESForm;

namespace {
// Struct_1405d1630_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405d1630_entry {
    unsigned char _pad_0[0x40];
    void* spell;  // 40  src: GUESS (low) (field of ActiveEffect)
    unsigned char _pad_48[0x10];
    void* source;  // 58  src: GUESS (low) (field of ActiveEffect)
};
static_assert(sizeof(Struct_1405d1630_entry) == 0x60, "Struct_1405d1630_entry layout");
}

namespace {
// Struct_1405d1630_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405d1630_node {
    void* effect;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d1630_node) == 0x10, "Struct_1405d1630_node layout");
}

extern "C" EnchantmentItem* TESEnchantableForm_GetFormEnchanting(TESForm* form, void* fallback);  // 1401e1fd0

extern "C" bool sub_1405d1630(void* owner /* src: GUESS (low) */, TESForm* form /* src: GUESS (medium) */, BaseExtraList* fallback /* src: GUESS (low) */) {
    if (!form)
        return false;
    TESForm* resolved = (TESForm*)TESEnchantableForm_GetFormEnchanting(form, fallback);  // src: GUESS (medium)
    if (!resolved)
        return false;
    Struct_1405d1630_node* node = (Struct_1405d1630_node*)(*(void* (**)(void*))(*(char**)owner + 0x38))(owner);  // src: GUESS (medium)
    bool found = false;  // src: GUESS (medium)
    for (; node; node = (Struct_1405d1630_node*)node->next) {
        if (found)
            break;
        Struct_1405d1630_entry* entry = (Struct_1405d1630_entry*)node->effect;  // src: GUESS (medium)
        if (entry) {
            // entry+0x40 holds the resolved form; entry+0x58 must point back at the original form
            if (entry->spell == resolved)
                found = (entry->source == form);
        }
    }
    return found;  // src: GUESS (low)
}
