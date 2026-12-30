// name: StatsMenu perk-tree CountAvailablePerks  // src: GUESS (confidence: medium) (visits a perk-tree node once (hash set a2 +8), adds the unowned ranks of a perk whose next rank the player can take to a2 +0x30, recurses into the children)
// Written from the retail asm (gaps6, 2026-11-22); caller StatsMenu sub_14097e710 (and itself). Same visited-set
// layout as sub_140981530. Retail reads node +0x20 after the insert even for a null node (kept).
#include "types/BGSPerk.h"
#include "types/BGSSkillPerkTreeNode.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140981130_visited: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140981130_visited {
    unsigned char _pad_0[0x8];
    unsigned char visitedSet[0x4];           // 08  src: GUESS (medium)
    int capacity;                          // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* endSentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* buckets;                        // 28  src: GUESS (low)
    unsigned int availableRankCount;                 // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140981130_visited) == 0x38, "Struct_140981130_visited layout");
}

namespace {
// Struct_140981130_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140981130_entry {
    unsigned long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140981130_entry) == 0x18, "Struct_140981130_entry layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" bool BSScatterTable_Insert_46780(void* tbl, void* keyp, void* flagp, void* outp);  // 140446780
extern "C" bool Actor_HasPerk(char* player, char* perk);  // 14069f920
extern "C" char* DAT_143230778;

extern "C" unsigned int sub_140981130(BGSSkillPerkTreeNode* node /* src: GUESS (high) */, Struct_140981130_visited* visited /* src: GUESS (medium) */) {
    unsigned result = 1;  // src: GUESS (medium)
    unsigned nodeHash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&nodeHash, (unsigned long long)node);
    char* buckets = (char*)visited->buckets;  // src: GUESS (medium)
    if (buckets) {
        // Hash-set lookup: node already visited means nothing more to add.
        Struct_140981130_entry* entry = (Struct_140981130_entry*)(buckets + 0x18ULL * (nodeHash & (unsigned)(visited->capacity - 1)));  // src: GUESS (medium)
        if (entry->next) {
            for (;;) {
                if (entry->key == (unsigned long long)node)
                    return 1;
                entry = (Struct_140981130_entry*)entry->next;
                if ((unsigned long long*)entry == (unsigned long long*)visited->endSentinel)
                    break;
            }
        }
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
