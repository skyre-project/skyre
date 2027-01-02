// name: `anonymous namespace'::DispelAliasSpellVisitor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of TESObjectREFRDef::IAliasFunctor; 2 of 2 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_1406da820: iterate a count-table, hash-look-up each key, and call sub_1405d0ed0 for each entry.
#include "types/BGSRefAlias.h"
#include "types/_A0xf43600f6__DispelAliasSpellVisitor.h"
#include "skd_ints.h"
#include "hash_map.h"
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" clib::BSTScatterTableBody g_BGSRefAlias_Load_data_2;  // the whole hash map

namespace {
// Struct_1406da820_Find: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406da820_Find {
    unsigned char _pad_0[0x10];
    unsigned int spellCount;  // 10  src: GUESS (medium)
};
}
struct ActiveEffect;
struct MagicTarget;
struct SpellItem;

extern "C" bool MagicTarget_Dispel_d0ed0(MagicTarget* self, SpellItem* key, void* id, ActiveEffect* other);  // 1405d0ed0

extern "C" unsigned int DAT_14219e55c;
extern "C" void* DAT_14209a400;
extern "C" unsigned int DAT_14209a3e4;
extern "C" void* DAT_14209a3f0;

extern "C" long long sub_1406da820(_A0xf43600f6__DispelAliasSpellVisitor* self /* src: GUESS (medium) */, BGSRefAlias* form /* src: GUESS (medium) */) {
    // Bail out unless the form is found in the lookup table.
    if (form->Find()) {
        if (*(void**)&self->unk08) {
            unsigned int count = ((Struct_1406da820_Find*)(form->Find()))->spellCount;  // src: GUESS (medium)
            for (unsigned int i = 0; i < count; ++i) {
                int id = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low)
                SpellItem*** spells = nullptr;  // the array of spells of the alias
                hash_map::TableOf<uint64_t, SpellItem***>(g_BGSRefAlias_Load_data_2).GetAt((uint64_t)form, spells);
                MagicTarget_Dispel_d0ed0((MagicTarget*)(*(char**)&self->unk08 + 0xA0), (*spells)[i], &id, 0);
            }
        }
    }
    return 1;
}
