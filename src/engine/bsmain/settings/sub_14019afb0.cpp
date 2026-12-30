// name: SettingCollectionList<Setting>::~SettingCollectionList  // src: EXE (stores the vtables SettingCollectionList<Setting> -> SettingCollection<Setting> into its object in this order (RTTI))
// sub_14019afb0: SettingCollection<Setting> ctor/dtor body; clears a1[0x24] list (per-node free) and resets vptr.
#include "types/SettingCollection.h"
#include "global_names.h"  // global names

namespace {
// Struct_14019afb0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019afb0_node {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14019afb0_node) == 0x10, "Struct_14019afb0_node layout");
}

// Opaque_14019afb0_head: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14019afb0_head;
extern "C" void ClearChildNodeList(void*);  // 14019a990
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417ee348[];
extern "C" char DAT_1417e0308[];

extern "C" void* sub_14019afb0(SettingCollection* self /* src: GUESS (medium) */) {
    try {
        ((void**)self)[0] = SettingCollectionList_Setting_vftable;
        Struct_14019afb0_node* node = (Struct_14019afb0_node*)((void**)self)[0x24];  // src: GUESS (medium)
        if (node) {
            do {
                void** nextSlot = (void**)&node->next;  // src: GUESS (low)
                node = (Struct_14019afb0_node*)*nextSlot;
                *nextSlot = 0;
                Opaque_14019afb0_head* head = (Opaque_14019afb0_head*)((void**)self)[0x24];  // src: GUESS (medium)
                if (head) {
                    ClearChildNodeList(head);
                    // frees the detached node (size 0x10)
                    operator_delete_sized(head, 0x10);
                }
                ((void**)self)[0x24] = node;
            } while (node);
        }
        ((void**)self)[0x23] = 0;
        ClearChildNodeList(&((void**)self)[0x23]);
        ((void**)self)[0] = SettingCollection_Setting_vftable;
        return SettingCollection_Setting_vftable;
    } catch (...) {
        throw;
    }
}
