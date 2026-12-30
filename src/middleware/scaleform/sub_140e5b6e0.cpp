// name: GFxAmpFunctionTreeStats::ReplaceCallerRoot  // src: GUESS (confidence: low) (looks a tree node's number up in the table and puts another in its place, then goes on with the children)
// locals: src: GUESS (confidence: medium) (named from their use)
// Hashed lookup/insert of node key bytes in table *a2, then recursive walk over child nodes.
#include <windows.h>

namespace {
// Struct_140e5b6e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e5b6e0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char functionId;                // 10  src: GUESS (medium)
    unsigned char unk11;                // 11
    unsigned char unk12;                // 12
    unsigned char unk13;                // 13
    unsigned char unk14;                // 14
    unsigned char unk15;                // 15
    unsigned char unk16;                // 16
    unsigned char unk17;                // 17
    unsigned char _pad_18[0x18];
    char* children;                        // 30  src: GUESS (medium)
    unsigned long long childCount;           // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5b6e0_a1) == 0x40, "Struct_140e5b6e0_a1 layout");
}

namespace {
// Struct_140e5b6e0_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5b6e0_v10 {
    long long nextInChain;                    // 00  src: GUESS (medium)
    long long hashValue;                    // 08  src: GUESS (medium)
    long long key;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5b6e0_v10) == 0x18, "Struct_140e5b6e0_v10 layout");
}

extern "C" long long GHashSetBase_Add_57740(void* a, long long* b, void* c, unsigned long long d);  // 140e57740

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e5b6e0(void* treeNode /* src: GUESS (medium) */, long long* tableRef /* src: GUESS (medium) */) {
    Struct_140e5b6e0_a1* ampFunctionTreeStats = (Struct_140e5b6e0_a1*)treeNode;
    long long* table;
    unsigned long long hash, slotIndex, i;
    Struct_140e5b6e0_v10* entry;
    long long newRoot;
    long long result;
    unsigned long long t;

    t = (unsigned long long)ampFunctionTreeStats->unk13;
    t = t * 0x1003F + ampFunctionTreeStats->unk12;
    t = t * 0x1003F + ampFunctionTreeStats->unk11;
    t = t * 0x1003F + ampFunctionTreeStats->unk14 * 0xFC5D1543EC5F01ULL;
    t += ampFunctionTreeStats->unk15 * 0x9B302C28162C613FULL;
    t += ampFunctionTreeStats->unk17 * 0xD7C3E496A311B1BFULL;
    t += ampFunctionTreeStats->unk16 * 0x5D02F409D62AEE81ULL;
    hash = t + ampFunctionTreeStats->functionId - 0x514D9AFBC3E934FBLL;

    table = (long long*)*tableRef;
    if (!table)
        goto nolookup;
    slotIndex = hash & (unsigned long long)table[1];
    result = (long long)slotIndex;
    entry = (Struct_140e5b6e0_v10*)(table + (3 * slotIndex + 2));
    if (entry->nextInChain == -2 || entry->hashValue != (long long)slotIndex)
        goto nolookup;
    for (;;) {
        if (entry->hashValue == (long long)slotIndex) {
            newRoot = *(long long*)&ampFunctionTreeStats->functionId;
            if (entry->key == newRoot)
                break;
        }
        result = entry->nextInChain;
        if (result == -1)
            goto nolookup;
        entry = (Struct_140e5b6e0_v10*)(table + (3 * result + 2));
    }
    if (result >= 0) {
        table[3 * result + 4] = newRoot;
    } else {
    nolookup:
        result = GHashSetBase_Add_57740(tableRef, tableRef, (void*)&ampFunctionTreeStats->functionId, hash);
    }
    for (i = 0; i < ampFunctionTreeStats->childCount; ++i)
        result = sub_140e5b6e0(((void**)ampFunctionTreeStats->children)[i], tableRef);
    return result;
}
