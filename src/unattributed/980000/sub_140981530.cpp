// name: StatsMenu::VisitPerkNodeRecursive  // src: GUESS (confidence: low) (hash-set visited check, inserts absent node via AddStarNode, recurses over child array; perk-tree ca)
// sub_140981530: hash-set lookup of key a1 in set a2; if absent, insert it and recurse over children.
#include "types/Struct_140981530.h"
#include "types/_nested.h"
#include "skd_ints.h"

namespace {
// Struct_140981530_set: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140981530_set {
    unsigned char _pad_0[0x8];
    unsigned char table[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140981530_set) == 0x10, "Struct_140981530_set layout");
}

namespace {
// Struct_140981530_bucketEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140981530_bucketEntry {
    unsigned long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140981530_bucketEntry) == 0x18, "Struct_140981530_bucketEntry layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" unsigned int SnapToNodeFunctor_call(void* set, Struct_140981530* key);  // 1409824d0
extern "C" bool BSScatterTable_Insert_46780(void* tbl, void* keyp, void* flagp, void* outp);  // 140446780
extern "C" unsigned int sub_140981530(Struct_140981530*, clib::BSTScatterTable* medium);

extern "C" unsigned int sub_140981530(Struct_140981530* self /* src: GUESS (low) */, clib::BSTScatterTable* set /* src: GUESS (medium) */) {
    unsigned int keyHash;  // src: GUESS (medium) hash of node pointer
    u64 out;  // src: GUESS (low) output slot for insert
    Struct_140981530* keyVal;  // src: GUESS (medium) node pointer stored as key
    Struct_140981530_bucketEntry* bucketEntry;  // src: GUESS (medium) entry in the bucket array
    char* buckets;  // src: GUESS (medium) bucket array of set
    unsigned int insertFlag;  // src: GUESS (medium) result of insert-prep call
    unsigned int retVal;  // src: GUESS (medium) running return value
    unsigned int i;  // src: GUESS (high) child loop index
    unsigned int childResult;  // src: GUESS (medium) result of recursive call

    BSCRC32_CRC_8Bytes(&keyHash, (unsigned long long)self);  // src: GUESS (low)
    buckets = (char*)set->entries;
    // Walk the bucket chain looking for node; found means it is already in the set.
    if (buckets && (bucketEntry = (Struct_140981530_bucketEntry*)(buckets + 0x18ULL * (keyHash & (unsigned)(set->capacity - 1))), bucketEntry->next)) {
        while (bucketEntry->key != (unsigned long long)self) {
            bucketEntry = (Struct_140981530_bucketEntry*)bucketEntry->next;
            if ((unsigned long long*)bucketEntry == (unsigned long long*)set->sentinel)
                goto LABEL_5;
        }
        return 1;
    } else {
    LABEL_5:
        // Absent: insert node, then recurse over its children.
        insertFlag = SnapToNodeFunctor_call(set, self);  // src: GUESS (low)
        *(unsigned char*)&keyHash = 1;
        keyVal = self;
        retVal = insertFlag;
        BSScatterTable_Insert_46780(((Struct_140981530_set*)set)->table, &keyVal, &keyHash, &out);
        i = 0;
        if (retVal == 1) {
            while (i < self->unk20) {
                childResult = sub_140981530((Struct_140981530*)(*(char**)((char*)self->unk10 + 8ULL * i)), set);  // src: GUESS (low)
                i = i + 1;
                retVal = childResult;
                if (childResult != 1)
                    return childResult;  // src: GUESS (low)
            }
        }
        return retVal;  // src: GUESS (low)
    }
}
