// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (chained 0x18-byte nodes, free-index scan, collision relocation, grow on full table, called from SetN)
// Hash-map set (u64 key -> u8 value): update existing node or insert via chained 0x18-byte nodes (collision-relocating); returns true.
#include <intrin.h>
#include <string.h>
#include <stdint.h>

// Opaque_140446780_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140446780_self;

namespace {
// Struct_140446780_val: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140446780_val {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140446780_val) == 0x8, "Struct_140446780_val layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTScatterTable_Resize_46f20(void* self);  // 140446f20

namespace {
struct HNode {
    unsigned long long key;
    unsigned char val;
    unsigned char pad[7];
    HNode* next;
};

struct HTable {
    char pad0[4];
    unsigned mask;
    unsigned count;
    unsigned freeIdx;
    HNode* end;
    char pad1[8];
    HNode* buckets;
};

}  // namespace
extern "C" bool sub_140446780(Opaque_140446780_self* self, unsigned long long* key, Struct_140446780_val* val) {
    HTable* table = (HTable*)self;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);
    unsigned keyHash = hash;  // src: GUESS (medium) (hash of the key, used for the home bucket)
    HNode* buckets;  // src: GUESS (medium)
    HNode* freeCand;  // src: GUESS (low)
top:
    buckets = table->buckets;
    if (!buckets) {
    grow:  // retail LABEL_13
        BSTScatterTable_Resize_46f20(self);
        goto top;
    }
    unsigned mask = table->mask - 1;  // src: GUESS (medium)
    HNode* homeNode = buckets + (keyHash & mask);  // src: GUESS (medium)
    if (homeNode->next) {
        HNode* cur = buckets + (keyHash & mask);  // src: GUESS (medium)
        do {
            if (cur->key == *key) {
                cur->val = val->unk00;
                return true;
            }
            cur = cur->next;
        } while (cur != table->end);
        unsigned count = table->count;  // src: GUESS (medium)
        HNode* freeNode = 0;  // src: GUESS (medium)
        // no free slot left: retail grows the table (goto LABEL_13); ours jumped to `top`, which only grows a null
        // table, so inserting into a full table looped forever (growscan.py, 11-08)
        if (!count)
            goto grow;
        unsigned freeIdx = table->freeIdx;  // src: GUESS (medium)
        do {
            freeIdx = mask & (freeIdx - 1);
            table->freeIdx = freeIdx;
            freeCand = buckets + freeIdx;
            if (freeCand->next)
                freeCand = freeNode;
            freeNode = freeCand;
        } while (!freeCand);
        table->count = count - 1;
        unsigned hash2;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&hash2, homeNode->key);
        HNode* ownerNode = buckets + (hash2 & (table->mask - 1));  // src: GUESS (medium)
        if (homeNode == ownerNode) {
            HNode* nextNode = homeNode->next;  // src: GUESS (medium)
            freeNode->key = *key;
            freeNode->val = val->unk00;
            freeNode->next = nextNode;
            homeNode->next = freeNode;
        } else {
            for (HNode* i = ownerNode->next; i != homeNode; i = i->next)  // src: GUESS (medium)
                ownerNode = i;
            _mm_storeu_ps((float*)freeNode, _mm_loadu_ps((float*)homeNode));
            freeNode->next = homeNode->next;
            ownerNode->next = freeNode;
            HNode* endNode = table->end;  // src: GUESS (medium)
            homeNode->key = *key;
            homeNode->val = val->unk00;
            homeNode->next = endNode;
        }
    } else {
        HNode* endNode = table->end;  // src: GUESS (medium)
        homeNode->key = *key;
        homeNode->val = val->unk00;
        homeNode->next = endNode;
        --table->count;
    }
    return true;
}
