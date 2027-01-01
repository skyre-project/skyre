// name: `anonymous namespace'::GetCalcLevelForRef  // src: LE_MAP (?GetCalcLevelForRef@?A0xf21be3b5@@YAFPAVTESObjectREFR@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.1, 2.0 above the next one)
// sub_140234340 -- walk a two-level linked list (outer via +8, inner nodes via +8); for inner nodes
// whose object has vtbl byte at +0x1a == 0x1a, call sub_140164630(elem, true, 0) across its chain.
#include "types/InventoryChanges.h"
#include "types/_nested.h"

namespace {
// Struct_140234340_chain_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140234340_chain::unk00; class not known)
struct Struct_140234340_chain_unk00 {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
};
static_assert(sizeof(Struct_140234340_chain_unk00) == 0x1B, "Struct_140234340_chain_unk00 layout");
}

extern "C" bool ExtraDataList_IsWorn(void* obj, char a, char b);  // 140164630

extern "C" char sub_140234340(InventoryChanges* list /* src: GUESS (medium) */) {
    clib::BSSimpleList<InventoryEntryData *>* outer = list->entryList;  // src: GUESS (medium) outer list head
    if (outer == nullptr) {
        return 0;
    }
    do {
        clib::BSSimpleList<InventoryEntryData *>* entry = (clib::BSSimpleList<InventoryEntryData *>*)outer->item;  // src: GUESS (medium) inner node of outer element
        if (entry == nullptr) {
            break;
        }
        if (((Struct_140234340_chain_unk00 *)entry->item)->unk1A == 0x1a) {
            for (clib::BSSimpleList<InventoryEntryData *>* chain = entry->next; chain != nullptr && chain->item != nullptr; chain = chain->next) {  // src: GUESS (low) walks the element chain
                ExtraDataList_IsWorn(chain->item, true, 0);
            }
        }
        outer = outer->next;
    } while (outer != nullptr);
    return 0;
}
