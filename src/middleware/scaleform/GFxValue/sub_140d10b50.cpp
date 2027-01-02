// name: GHashSetBase<GHashNode<GASString,GASObject::Watchpoint>>::findIndex_NoCase  // src: GUESS (confidence: medium) (the index of a name in the chained table by its lower case node, or -1)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include "types/GASStringNode.h"
#include "types/GHashSetBase__TableType.h"

namespace {
// Struct_140d10b50_tableData_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d10b50_tableData_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_140d10b50_v11_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d10b50_v11::unk08; class not known)
struct Struct_140d10b50_v11_unk08 {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_140d10b50_v11_unk08) == 0x18, "Struct_140d10b50_v11_unk08 layout");
}

namespace {
// Struct_140d10b50_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d10b50_v11 {
    unsigned long long nextInChain;           // 00  src: GUESS (medium)
    Struct_140d10b50_v11_unk08* entryNode;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d10b50_v11) == 0x10, "Struct_140d10b50_v11 layout");
}

extern "C" void GASString_ResolveLowercase_Impl(unsigned long long* self);  // 140d0aa20

extern "C" unsigned long long sub_140d10b50(unsigned long long* members /* src: GUESS (high) */, unsigned long long* searchKey /* src: GUESS (high) */) {
    GHashSetBase__TableType* tableData = (GHashSetBase__TableType*)*members;
    if (!tableData)
        return -1;
    unsigned long long unk08 = tableData->SizeMask;
    GASStringNode* vt = (GASStringNode*)*(char**)(*searchKey);
    unsigned long long slotIndex = (unsigned long long)vt->HashFlags & unk08;
    unsigned long long unk00 = slotIndex;
    unsigned long long slotOffset = slotIndex + 8 * slotIndex + 2;
    Struct_140d10b50_v11* entry = (Struct_140d10b50_v11*)&((Struct_140d10b50_tableData_el*)tableData)[slotOffset];
    if (entry->nextInChain == 0xFFFFFFFFFFFFFFFEull ||
        ((unsigned long long)entry->entryNode->unk14 & unk08) != slotIndex)
        return -1;
    for (;;) {
        GASStringNode* entryNode = (GASStringNode*)entry->entryNode;
        if ((tableData->SizeMask & (unsigned long long)entryNode->HashFlags) == slotIndex) {
            unsigned long long searchedNode = *searchKey;
            if (!entryNode->pLower) {
                GASString_ResolveLowercase_Impl((unsigned long long*)entry->entryNode);
                entryNode = (GASStringNode*)entry->entryNode;
            }
            if ((unsigned long long)((GASStringNode*)(*(unsigned long long*)searchedNode))->pLower == (unsigned long long)entryNode->pLower)
                break;
        }
        unk00 = entry->nextInChain;
        if (unk00 == 0xFFFFFFFFFFFFFFFFull)
            return -1;
        tableData = (GHashSetBase__TableType*)*members;
        entry = (Struct_140d10b50_v11*)&((Struct_140d10b50_tableData_el*)tableData)[(unk00 + 8 * unk00 + 2)];
    }
    return unk00;
}
