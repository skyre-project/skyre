// name: ProcessGraphNode  // src: GUESS (confidence: low) (recursive visit with hash-set lookup, then iterates node children; callee names are unreliable)
// Recursive graph traversal with visited-set lookup and child iteration
#include "types/BGSPerk.h"
#include "types/BGSSkillPerkTreeNode.h"
#include <stdint.h>
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names
struct BGSPerk;
struct PlayerCharacter;

namespace {
struct Struct_1409813b0_bucket;
}

namespace {
// Struct_1409813b0_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409813b0_bucket {
    void* node;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_1409813b0_bucket* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409813b0_bucket) == 0x18, "Struct_1409813b0_bucket layout");
}

namespace {
// Struct_1409813b0_graph: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409813b0_graph {
    unsigned char _pad_0[0x8];
    unsigned char visitedNodes[0x4];           // 08  src: GUESS (medium)
    unsigned int bucketCount;                 // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* endNode;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    void* buckets;                        // 28  src: GUESS (low)
    void* skill;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409813b0_graph) == 0x38, "Struct_1409813b0_graph layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void Actor_HasPerk(void* a, BGSPerk* b);  // 14069f920
extern "C" void PlayerCharacter_DoRemovePerk(PlayerCharacter* self, void* form, char remove);  // 14075bd70
extern "C" bool BSScatterTable_Insert_46780(void* self, unsigned long long* key, unsigned char* val);  // 140446780

extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))

extern "C" unsigned int sub_1409813b0(BGSSkillPerkTreeNode* node /* src: GUESS (medium) */, Struct_1409813b0_graph* graph /* src: GUESS (medium) */) {  // src: GUESS (confidence: medium) (read off the code: node -> BGSSkillPerkTreeNode)
    BGSSkillPerkTreeNode* const self_ = node;
    unsigned int result = 1;  // src: GUESS (medium)
    unsigned int hashKey;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hashKey, (unsigned long long)node);

    char* buckets = (char*)graph->buckets;  // src: GUESS (medium)
    if (buckets) {
        uint64_t bucketIdx = (uint64_t)(graph->bucketCount - 1) & (uint64_t)hashKey;  // src: GUESS (low)
        Struct_1409813b0_bucket* bucket = (Struct_1409813b0_bucket*)(buckets + bucketIdx * 0x18);  // src: GUESS (low)
        if (bucket->next != nullptr) {
            char* endNode = (char*)graph->endNode;  // src: GUESS (low)
            while ((char*)bucket->node != (char*)node) {
                bucket = bucket->next;
                if ((char*)bucket == endNode)
                    goto not_found;
            }
            return result;
        }
    }

not_found:
    if ((void*)self_->associatedSkill == graph->skill) {
        BGSPerk* parent = self_->perk;  // src: GUESS (low)
        if (parent) {
            unsigned char count = ((unsigned char (*)(char*, char*))Actor_HasPerk)((char*)g_pPlayer, (char*)parent);  // src: GUESS (low)
            if (count) {
                BGSPerk* child = parent->nextPerk;  // src: GUESS (low)
                while (child) {
                    BGSPerk* current = child;  // src: GUESS (low)
                    unsigned char childCount = ((unsigned char (*)(char*, char*))Actor_HasPerk)((char*)g_pPlayer, (char*)child);  // src: GUESS (low)
                    child = child->nextPerk;
                    count += childCount;
                    PlayerCharacter_DoRemovePerk(g_pPlayer, current, 0);
                }
                g_pPlayer->perkCount += count;
                PlayerCharacter_DoRemovePerk(g_pPlayer, parent, 0);
            }
        }
    }

    *(unsigned char*)&hashKey = result;
    BGSSkillPerkTreeNode* visitedKey = node;  // src: GUESS (medium)
    BSScatterTable_Insert_46780(&graph->visitedNodes, (unsigned long long*)&visitedKey, (unsigned char*)&hashKey);

    unsigned int childIdx = 0;  // src: GUESS (medium)
    if (self_->children.size > 0) {
        do {
            char** childList = (char**)self_->children.data;  // src: GUESS (medium)
            result = sub_1409813b0((BGSSkillPerkTreeNode*)childList[childIdx], graph);
            ++childIdx;
            if (result != 1)
                break;
        } while (childIdx < self_->children.size);
    }
    return result;
}
