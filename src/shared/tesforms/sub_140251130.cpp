// Opaque_1402515a0_callbackArg: an object the code only passes on; src: SHAPE (class not known)
#include "polymorphic_object.h"
struct Opaque_1402515a0_callbackArg;
// Linked-list remove-first-match: unlink entry whose obj->vt[0x18]() == a2, free node, optionally delete obj.
// name: ListRemoveFirstMatch  // src: GUESS (confidence: low) (unlink-and-free list pattern)

namespace {
// Struct_140251130_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140251130_list {
    void* item;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
    char ownsItems;                         // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_140251130_list) == 0x18, "Struct_140251130_list layout");
}
extern "C" void* DrainList(void** list, void* (*callback)(void*, void*), Opaque_1402515a0_callbackArg* callbackArg);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" char sub_140251130(Struct_140251130_list* list /* src: GUESS (medium) */, int aRemove /* name src: FO4_PDB */) {
    Struct_140251130_list* node = list;  // src: GUESS (medium)
    bool atEnd = (list == 0);  // src: GUESS (medium)
    void* target;  // src: GUESS (medium)
    for (;; atEnd = (node == 0)) {
        if (atEnd) return 0;
        target = node->item;
        if (target) {
            if ((*(unsigned (**)(void*))(*(char**)target + 0x18))(target) == (unsigned)aRemove) break;
        }
        node = (Struct_140251130_list*)node->next;
    }
    if (!target) return 0;
    Struct_140251130_list* next = (Struct_140251130_list*)list->next;  // src: GUESS (medium)
    if (next || list->item) {
        Struct_140251130_list* cur = list;  // src: GUESS (medium)
        Struct_140251130_list* prev = list;  // src: GUESS (medium)
        while (cur->item != target) {
            prev = cur;
            cur = (Struct_140251130_list*)cur->next;
            if (!cur) goto LABEL_19;
        }
        if (cur != list) {
            prev->next = cur->next;
            cur->next = 0;
            // DrainList_1402515a0 (sub_1402515a0) is called here to detach the node before it is freed
            DrainList((void**)cur, 0, 0);
            operator_delete_sized(cur, 0x10);
            goto LABEL_19;
        }
        if (next) {
            list->next = next->next;
            list->item = next->item;
            next->next = 0;
            DrainList((void**)next, 0, 0);
            operator_delete_sized(next, 0x10);
            goto LABEL_19;
        }
        list->item = 0;
    }
LABEL_19:
    // flag at byte offset 16 of the list head selects whether the matched object is deleted
    if (list->ownsItems)
        ((PolymorphicObject*)target)->DeletingDtor(1);
    return 1;
}
