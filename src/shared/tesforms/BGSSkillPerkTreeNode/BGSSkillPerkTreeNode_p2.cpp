// BGSSkillPerkTreeNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSkillPerkTreeNode.h
#include "types/Struct_140446460.h"
#include "types/BGSSkillPerkTreeNode.h"

namespace {
struct Struct_140446460_entry;
}

namespace {
// Struct_140446460_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140446460_entry {
    void* key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_140446460_entry* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140446460_entry) == 0x18, "Struct_140446460_entry layout");
}
namespace {
// Struct_140446460_visitCtx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140446460_visitCtx {
    unsigned char _pad_0[0x8];
    unsigned char visitedSet[0x4];           // 08  src: GUESS (medium)
    unsigned int bucketCount;                 // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* buckets;                        // 28  src: GUESS (low)
    unsigned int rangeY;                 // 30  src: GUESS (low)
    unsigned int maxGridX;                 // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_140446460_visitCtx) == 0x38, "Struct_140446460_visitCtx layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" bool BSScatterTable_Insert_46780(void* self, void* key, void* val, void* extra);  // 140446780

// sub_140446460  name: BGSSkillPerkTreeNode::VisitNodeRecursive  // src: GUESS (confidence: medium) (recursive child walk with visited-set check, narrows perk grid X/Y range fields)
// sub_140446460: recursive visit of a node tree. Looks a1 up in the visited-set hash (a2+0x28, 0x18-byte
// buckets chained via +0x10, hash from sub_140ce25f0); if already present returns 1. Otherwise narrows the
// range fields at a2+0x30/+0x34 from a1's +0x50/+0x4c, inserts a1 into the set (sub_140446780), then recurses
// over a1's children (array @+0x10, count @+0x20) until one returns != 1.
unsigned int BGSSkillPerkTreeNode::VisitNodeRecursive(Struct_140446460* visited__p) {
    SKD_FN(140446460);
    Struct_140446460_visitCtx* visited /* src: GUESS (low) */ = (Struct_140446460_visitCtx*)visited__p;
    unsigned int result = 1;  // src: GUESS (medium)
    unsigned int hash;  // src: GUESS (medium)
    unsigned char outByte;  // src: GUESS (low)
    BGSSkillPerkTreeNode* key;  // src: GUESS (medium)
    Struct_140446460_visitCtx* visitCtx = visited;  // src: GUESS (medium)

    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)this);  // src: GUESS (low)
    char* buckets = (char*)visitCtx->buckets;  // src: GUESS (low)
    if (buckets) {
        unsigned long long bucketIdx = hash & (visitCtx->bucketCount - 1);
        Struct_140446460_entry* entry = &((Struct_140446460_entry*)buckets)[bucketIdx];  // src: GUESS (medium)
        if (entry->next != nullptr) {
            do {
                if (entry->key == this) return result;
                entry = entry->next;
            } while ((char*)entry != (char*)visitCtx->sentinel);
        }
    }

    // Narrow the range fields in the visit context from this this's grid position.
    if (this->perk) {
        unsigned int rangeY = visitCtx->rangeY;  // src: GUESS (medium)
        if (rangeY == 0xFFFF || rangeY == this->perkGridY) {
            unsigned int rangeX = visitCtx->maxGridX;  // src: GUESS (medium)
            if (rangeX == 0xFFFF || this->perkGridX > rangeX) visitCtx->maxGridX = this->perkGridX;
        }
    }
    *(unsigned char*)&hash = 1;
    key = this;
    BSScatterTable_Insert_46780(&visitCtx->visitedSet, &key, &hash, &outByte);
    for (unsigned int childIdx = 0; childIdx < this->children.size;) {  // src: GUESS (medium)
        result = this->children.items[childIdx]->VisitNodeRecursive((Struct_140446460*)visited);  // src: GUESS (low)
        childIdx++;
        if (result != 1) return result;
    }
    return result;
}
