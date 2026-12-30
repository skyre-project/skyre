// name: ContainerChanges_SumFilteredEntryCounts  // src: GUESS (confidence: low) (walks list at owner+8, sums sub_1401648f0 per entry, filtered by IsInventoryStackable and a flag)
// sub_14022acc0 -- sum of sub_1401648f0(obj) over list p1+8 for nodes where sub_14015f0b0(obj,1)==0 and
// (flag || sub_140164630(obj,1,0)==0).

// Opaque_14022acc0_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14022acc0_entry;

namespace {
// Struct_14022acc0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14022acc0_owner {
    unsigned char _pad_0[0x8];
    void* extraLists;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14022acc0_owner) == 0x10, "Struct_14022acc0_owner layout");
}

namespace {
// Struct_14022acc0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14022acc0_node {
    void* extraList;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14022acc0_node) == 0x10, "Struct_14022acc0_node layout");
}
extern "C" bool ExtraDataList_IsInventoryStackable(void* obj, bool b);  // 14015f0b0
extern "C" bool ExtraDataList_IsWorn(void* obj, char a, char b);  // 140164630
extern "C" unsigned int ExtraDataList_GetCount_648f0(void* obj);  // 1401648f0

extern "C" int sub_14022acc0(Struct_14022acc0_owner* owner /* src: GUESS (medium) */, bool flag /* src: GUESS (medium) */) {
    Struct_14022acc0_node* node = (Struct_14022acc0_node*)owner->extraLists;  // src: GUESS (medium)
    int total = 0;  // src: GUESS (medium)
    if (node == nullptr) {
        return 0;
    }
    do {
        Opaque_14022acc0_entry* entry = (Opaque_14022acc0_entry*)node->extraList;  // src: GUESS (medium)
        if (entry == nullptr) {
            return total;  // src: GUESS (low)
        }
        if (ExtraDataList_IsInventoryStackable(entry, true) == 0 && (flag || ExtraDataList_IsWorn(entry, true, 0) == 0)) {
            short value = ExtraDataList_GetCount_648f0(entry);  // src: GUESS (low)
            total += value;
        }
        node = (Struct_14022acc0_node*)node->next;
    } while (node != nullptr);
    return total;  // src: GUESS (low)
}
