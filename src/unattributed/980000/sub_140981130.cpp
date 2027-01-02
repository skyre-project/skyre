// name: StatsMenu perk-tree CountAvailablePerks  // src: GUESS (confidence: medium) (visits a perk-tree node once (hash set a2 +8), adds the unowned ranks of a perk whose next rank the player can take to a2 +0x30, recurses into the children)
// Written from the retail asm (gaps6, 2026-11-22); caller StatsMenu sub_14097e710 (and itself). Same visited-set
// layout as sub_140981530. Retail reads node +0x20 after the insert even for a null node (kept).
#include "types/BGSPerk.h"
#include "types/BGSSkillPerkTreeNode.h"
#include "skd_ints.h"
#include "types/_nested.h"
#include "hash_map.h"
#include "global_names.h"  // global names

namespace {
// Struct_140981130_visited: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140981130_visited {
    unsigned char _pad_0[0x8];
    clib::BSTScatterTableBody visitedSet;// 08  src: GUESS (medium)
    unsigned int availableRankCount;                 // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140981130_visited) == 0x38, "Struct_140981130_visited layout");
}

extern "C" bool BSScatterTable_Insert_46780(void* tbl, void* keyp, void* flagp, void* outp);  // 140446780
extern "C" bool Actor_HasPerk(char* player, char* perk);  // 14069f920
extern "C" char* DAT_143230778;

extern "C" unsigned int sub_140981130(BGSSkillPerkTreeNode* node /* src: GUESS (high) */, Struct_140981130_visited* visited /* src: GUESS (medium) */) {
    unsigned result = 1;  // src: GUESS (medium)
    uint64_t value;
    if (hash_map::TableOf<hash_map::StringKey, uint64_t>(visited->visitedSet).Find(*(const hash_map::StringKey*)&node, value)) {
        return 1;
    }
    if (node) {
        BGSPerk* lastRank = nullptr;  // src: GUESS (medium)
        BGSPerk* rank = node->perk;  // src: GUESS (medium)
        unsigned rankCount = 0;  // src: GUESS (medium)
        unsigned ownedRanks = 0;  // src: GUESS (medium)
        if (rank) {
            bool stopped = false;  // src: GUESS (medium)
            do {
                if (!stopped) {
                    if (Actor_HasPerk(g_pPlayer, (char*)rank))
                        ++ownedRanks;
                    else
                        stopped = true;
                    lastRank = rank;
                }
                rank = rank->nextPerk;
                ++rankCount;
            } while (rank);
            // Add the unowned ranks when the next rank is takeable by the player.
            if (lastRank && lastRank->IsPerkAttainable((TESObjectREFR*)g_pPlayer) && ownedRanks < rankCount)
                visited->availableRankCount += rankCount - ownedRanks;
        }
    }
    unsigned flag = 1;  // src: GUESS (low)
    BGSSkillPerkTreeNode* key = node;  // src: GUESS (medium)
    u64 out;  // src: GUESS (low)
    *(unsigned char*)&flag = 1;
    BSScatterTable_Insert_46780(&visited->visitedSet, &key, &flag, &out);
    for (unsigned i = 0; i < node->children.size; ++i) {  // src: GUESS (medium)
        result = sub_140981130((BGSSkillPerkTreeNode*)((((char**)node->children.data))[i]), visited);
        if (result != 1)
            return result;
    }
    return result;
}
