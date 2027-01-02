// name: GHashSetBase<GHashNode<GASString,GASClassRegistration>>::Get  // src: GUESS (confidence: medium) (the place of a key's value in the chained table, or null)
// locals: src: GUESS (confidence: medium) (named from their use)
// Chained hash-table lookup: returns pointer to entry value (entry+0x10) for key *a2, or 0.
#include "types/GASStringNode.h"
#include "types/GHashSetBase__TableType.h"

namespace {
// Struct_140d27330_tableData_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140d27330_tableData_el {
    unsigned char _pad_0[0x10];
    unsigned char nextIndex[0x8];           // 10  src: GUESS (medium)
    unsigned char key[0x8];           // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140d27330_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d27330_v7 {
    long long nextSlot;                    // 00  src: GUESS (low)
    long long entryNode;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d27330_v7) == 0x10, "Struct_140d27330_v7 layout");
}
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140d27330(long long* self, long long* key /* src: GUESS (medium) */) {
    long long foundEntry = 0;
    GHashSetBase__TableType* tableData = (GHashSetBase__TableType*)*self;
    long long searchedNode, unk08, slotIndex, nextSlot;
    Struct_140d27330_v7* entry;
    if (!tableData) goto L10;
    searchedNode = *key;
    unk08 = tableData->SizeMask;
    nextSlot = (unsigned long long)((GASStringNode*)searchedNode)->HashFlags & (unsigned long long)unk08;
    slotIndex = nextSlot;
    entry = (Struct_140d27330_v7*)&((Struct_140d27330_tableData_el*)tableData)[nextSlot].nextIndex[0];
    if (entry->nextSlot == -2 || ((unsigned long long)((GASStringNode*)entry->entryNode)->HashFlags & (unsigned long long)unk08) != (unsigned long long)nextSlot)
        goto L10;
    for (;;) {
        GASStringNode* entryNode = (GASStringNode*)entry->entryNode;
        if (((unsigned long long)entryNode->HashFlags & (unsigned long long)unk08) == (unsigned long long)slotIndex && (long long)entryNode == searchedNode)
            break;
        nextSlot = entry->nextSlot;
        if (nextSlot == -1) goto L10;
        entry = (Struct_140d27330_v7*)&((Struct_140d27330_tableData_el*)tableData)[nextSlot].nextIndex[0];
    }
    if (nextSlot >= 0)
        foundEntry = (unsigned long long)&((Struct_140d27330_tableData_el*)tableData)[nextSlot].key[0];
L10:
    return foundEntry ? foundEntry + 8 : 0;
}
