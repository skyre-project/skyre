// name: GHashSetBase<GHashNode<GASString,GASObject::Watchpoint>>::findIndex_NoCase  // src: GUESS (confidence: medium) (the index of a name in the chained table by its lower case node, or -1)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>

namespace {
// Struct_140d10b50_tableData_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d10b50_tableData_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_140d10b50_searchedNode: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d10b50_searchedNode {
    unsigned char _pad_0[0x8];
    unsigned long long lowercaseNode;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d10b50_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d10b50_vt {
    unsigned char _pad_0[0x14];
    unsigned int hashFlags;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d10b50_vt) == 0x18, "Struct_140d10b50_vt layout");
}

namespace {
// Struct_140d10b50_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d10b50_v2 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d10b50_v2) == 0x10, "Struct_140d10b50_v2 layout");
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

namespace {
// Struct_140d10b50_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d10b50_v12 {
    unsigned char _pad_0[0x8];
    unsigned long long lowercaseNode;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x4];
    unsigned int hashFlags;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d10b50_v12) == 0x18, "Struct_140d10b50_v12 layout");
}

extern "C" void GASString_ResolveLowercase_Impl(unsigned long long* self);  // 140d0aa20

extern "C" unsigned long long sub_140d10b50(unsigned long long* members /* src: GUESS (high) */, unsigned long long* searchKey /* src: GUESS (high) */) {
    Struct_140d10b50_v2* tableData = (Struct_140d10b50_v2*)*members;
    if (!tableData)
        return -1;
    unsigned long long unk08 = tableData->sizeMask;
    Struct_140d10b50_vt* vt = (Struct_140d10b50_vt*)*(char**)(*searchKey);
    unsigned long long slotIndex = (unsigned long long)vt->hashFlags & unk08;
    unsigned long long unk00 = slotIndex;
    unsigned long long slotOffset = slotIndex + 8 * slotIndex + 2;
    Struct_140d10b50_v11* entry = (Struct_140d10b50_v11*)&((Struct_140d10b50_tableData_el*)tableData)[slotOffset];
    if (entry->nextInChain == 0xFFFFFFFFFFFFFFFEull ||
        ((unsigned long long)entry->entryNode->unk14 & unk08) != slotIndex)
        return -1;
    for (;;) {
        Struct_140d10b50_v12* entryNode = (Struct_140d10b50_v12*)entry->entryNode;
        if ((tableData->sizeMask & (unsigned long long)entryNode->hashFlags) == slotIndex) {
            unsigned long long searchedNode = *searchKey;
            if (!entryNode->lowercaseNode) {
                GASString_ResolveLowercase_Impl((unsigned long long*)entry->entryNode);
                entryNode = (Struct_140d10b50_v12*)entry->entryNode;
            }
            if (((Struct_140d10b50_searchedNode*)(*(unsigned long long*)searchedNode))->lowercaseNode == entryNode->lowercaseNode)
                break;
        }
        unk00 = entry->nextInChain;
        if (unk00 == 0xFFFFFFFFFFFFFFFFull)
            return -1;
        tableData = (Struct_140d10b50_v2*)*members;
        entry = (Struct_140d10b50_v11*)&((Struct_140d10b50_tableData_el*)tableData)[(unk00 + 8 * unk00 + 2)];
    }
    return unk00;
}
