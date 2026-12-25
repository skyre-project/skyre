// name: InventoryChanges::CountStackableEntries  // src: GUESS (confidence: low) (walks a linked list counting nodes where IsInventoryStackabledata, allowWorn holds; owner class is a)
// sub_14022aee0: count list nodes whose data passes sub_14015f0b0(data, allowWorn); stops at null node/data.
#include "types/ExtraDataList.h"

namespace {
struct Struct_14022aee0_listNode;
}

namespace {
// Struct_14022aee0_listNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14022aee0_listNode {
    void* unk00;                        // 00
    Struct_14022aee0_listNode* unk08;   // 08
};
static_assert(sizeof(Struct_14022aee0_listNode) == 0x10, "Struct_14022aee0_listNode layout");
}

namespace {
// Struct_14022aee0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14022aee0_self {
    unsigned char _pad_0[0x8];
    Struct_14022aee0_listNode* unk08;  // 08
};
static_assert(sizeof(Struct_14022aee0_self) == 0x10, "Struct_14022aee0_self layout");
}

extern "C" unsigned int sub_14022aee0(Struct_14022aee0_self* self, bool allowWorn) {
    Struct_14022aee0_listNode* listNode = self->unk08;  // src: GUESS (medium) list head at +0x8
    unsigned int matchCount = 0;  // src: GUESS (medium) number of matching entries
    while (listNode) {
        ExtraDataList* entryData = (ExtraDataList*)(listNode->unk00);  // src: GUESS (medium) node payload
        if (!entryData)
            break;  // a null payload ends the walk
        if (entryData->IsInventoryStackable(allowWorn))
            ++matchCount;
        listNode = listNode->unk08;
    }
    return matchCount;  // src: GUESS (low)
}
