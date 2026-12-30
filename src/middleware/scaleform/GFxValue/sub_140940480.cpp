// name: ItemList_FindItemVisitor  // src: GUESS (confidence: medium) (sets the flag when an entry has the form and extra list looked for, else counts up)
// sub_140940480: compare chain node against stored pointers; on match set flag and return 0, else bump counter and return 1.
#include "types/ContainerMenuItemEntry.h"
#include "types/ContainerItemEntry.h"

namespace {
// Struct_140940480_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140940480_a1 {
    void* targetObject;                        // 00  src: GUESS (medium)
    void* targetExtraList;                        // 08  src: GUESS (medium)
    int targetFilterFlag;                          // 10  src: GUESS (medium)
    int index;                          // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140940480_a1) == 0x18, "Struct_140940480_a1 layout");
}

namespace {
// Struct_140940480_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140940480_v4 {
    void* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140940480_v4) == 0x8, "Struct_140940480_v4 layout");
}
extern "C" int ItemList_Item_GetFilterFlag(ContainerMenuItemEntry* p);  // 140915090

extern "C" long long sub_140940480(Struct_140940480_a1* visitor /* src: GUESS (medium) */, ContainerMenuItemEntry* containerMenuItemEntry) {
    ContainerItemEntry* unk08 = containerMenuItemEntry->inventoryEntry;
    Struct_140940480_v4* extraList;
    if (unk08->boundObject != visitor->targetObject)
        goto L7;
    extraList = (Struct_140940480_v4*)unk08->extraList;
    if (extraList)
        extraList = (Struct_140940480_v4*)extraList->next;
    if (extraList == visitor->targetExtraList && ItemList_Item_GetFilterFlag(containerMenuItemEntry) == visitor->targetFilterFlag) {
        ((char*)visitor)[0x18] = 1;
        return 0;
    }
L7:
    ++visitor->index;
    return 1;
}
