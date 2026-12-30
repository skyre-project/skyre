// name: FindMatchingEntry  // src: GUESS (confidence: medium) (scans entry array at +0x38, matches key/value/id in query, sets found flag at query+0x18)
// sub_1409425d0: linear scan of entry array at +0x38 matching tuple at a2
#include "types/ExtraDataListNode.h"
#include "types/ContainerMenuItemEntry.h"
#include "types/ContainerItemEntry.h"
#include <stdint.h>

namespace {
// Struct_1409425d0_query: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409425d0_query {
    unsigned long long boundObject;           // 00  src: GUESS (medium)
    unsigned long long extraData;           // 08  src: GUESS (medium)
    unsigned int filterFlag;                 // 10  src: GUESS (medium)
    unsigned int matchIndex;                 // 14  src: GUESS (medium)
    unsigned char wasFound;                // 18  src: GUESS (medium)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_1409425d0_query) == 0x20, "Struct_1409425d0_query layout");
}

namespace {
// Struct_1409425d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409425d0_self {
    unsigned char _pad_0[0x38];
    void* entries;  // 38  src: GUESS (medium)
    unsigned char _pad_40[0x8];
    unsigned int entryCount;  // 48  src: GUESS (low)
    unsigned char _pad_4C[0x4];
    unsigned char isDisabled;  // 50  src: GUESS (low)
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(Struct_1409425d0_self) == 0x58, "Struct_1409425d0_self layout");
}

extern "C" unsigned int ItemList_Item_GetFilterFlag(void* entry);  // 140915090

extern "C" void sub_1409425d0(Struct_1409425d0_self* self /* src: GUESS (medium) */, Struct_1409425d0_query* query /* src: GUESS (medium) */) {
    if (self->isDisabled != 0)
        return;

    uint32_t entryCount = self->entryCount;  // src: GUESS (medium)
    if (!entryCount)
        return;

    char** entry = (char**)self->entries;  // src: GUESS (medium)
    char** entryEnd = entry + entryCount;  // src: GUESS (medium)
    if (entry == entryEnd)
        return;

    for (; entry != entryEnd; ++entry) {
        ContainerMenuItemEntry* entryItem = (ContainerMenuItemEntry*)*entry;  // src: GUESS (low)
        ContainerItemEntry* node = entryItem->inventoryEntry;  // src: GUESS (low)
        if ((unsigned long long)node->boundObject == query->boundObject) {
            ExtraDataListNode* valuePtr = node->extraList;  // src: GUESS (low)
            uint64_t value = valuePtr ? (uint64_t)valuePtr->next : 0;  // src: GUESS (low)
            // query+8 holds the expected value, query+0x10 the expected id
            if (value == query->extraData && ItemList_Item_GetFilterFlag(entryItem) == query->filterFlag) {
                query->wasFound = 1;  // src: GUESS (low)
                return;
            }
        }
        // query+0x14 counts entries visited that did not match
        ++(query->matchIndex);
    }
}
