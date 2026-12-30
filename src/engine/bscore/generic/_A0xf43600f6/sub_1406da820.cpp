// name: `anonymous namespace'::DispelAliasSpellVisitor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of TESObjectREFRDef::IAliasFunctor; 2 of 2 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_1406da820: iterate a count-table, hash-look-up each key, and call sub_1405d0ed0 for each entry.
#include "types/BGSRefAlias.h"
#include "types/_A0xf43600f6__DispelAliasSpellVisitor.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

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

namespace {
// Struct_1406da820_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406da820_node {
    void* key;                        // 00  src: GUESS (medium)
    void* aliasSpells;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406da820_node) == 0x18, "Struct_1406da820_node layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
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
            if (count) {
                size_t remaining = count;  // src: GUESS (medium)
                size_t offset = 0;  // src: GUESS (medium)
                do {
                    int id = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low)
                    u64* entry = 0;  // src: GUESS (medium)
                    unsigned int hash;  // src: GUESS (medium)
                    Struct_1406da820_node* node;  // src: GUESS (medium)
                    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)form);
                    // Hash bucket lookup; entry stays null if the key is not present.
                    if (g_BGSRefAlias_ptr_2) {
                        node = &((Struct_1406da820_node*)g_BGSRefAlias_ptr_2)[(unsigned long long)(hash & (g_BGSRefAlias_int_2 - 1))];
                        if (node->next) {
                            while (node->key != form) {
                                node = (Struct_1406da820_node*)node->next;
                                if ((void*)node == g_BGSRefAlias_pScatterEntry_2)
                                    goto LABEL_11;
                            }
                            entry = (u64*)node->aliasSpells;
                        }
                    }
                LABEL_11:
                    // sub_1405d0ed0 is MagicTarget::DispelEffect
                    MagicTarget_Dispel_d0ed0((MagicTarget*)(*(char**)&self->unk08 + 0xA0),
                                             (SpellItem*)*(void**)((char*)(*entry) + offset),
                                             &id, 0);
                    offset += 8;
                    --remaining;
                } while (remaining);
            }
        }
    }
    return 1;
}
