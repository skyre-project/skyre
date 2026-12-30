// name: ClearNodeList  // src: GUESS (confidence: low) (loops until empty, frees each node via sub_1415a743c, then nulls the list tail)
// sub_1405ec390: drain intrusive list head at a1 (free nodes, reset links)
#include "types/LinkedNodeListEntry.h"
#include "types/DialogueItem.h"
// Opaque_1403f0b00_cbArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403f0b00_cbArg;

namespace {
// Struct_1405ec390_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405ec390_list {
    void* dialogueItem;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1405ec390_list) == 0x18, "Struct_1405ec390_list layout");
}
extern "C" unsigned char sub_1403f0ab0(void* a);
extern "C" void DialogueItem_dtor(DialogueItem* self);  // 1405ec640
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void sub_1403f0b00(LinkedNodeListEntry* a, void* b, Opaque_1403f0b00_cbArg* c);

extern "C" void sub_1405ec390(Struct_1405ec390_list* list /* src: GUESS (medium) intrusive list head */) {
    if (list) {
        while (!sub_1403f0ab0(list)) {
            // list->head: first node is freed before the link is reset
            DialogueItem* node = (DialogueItem*)(list->dialogueItem);  // src: GUESS (medium)
            if (node) {
                DialogueItem_dtor(node);
                operator_delete_sized(node, 0x48);
            }
            // list->tail: detach and free the next node in the chain
            LinkedNodeListEntry* next = (LinkedNodeListEntry*)list->next;  // src: GUESS (medium)
            if (next) {
                list->next = next->next;
                list->dialogueItem = next->unk00;
                next->next = 0;
                sub_1403f0b00(next, 0, 0);
                operator_delete_sized(next, 0x10);
            } else {
                list->dialogueItem = 0;
            }
        }
        list->unk10 = 0;
    } else {
        *(void**)((char*)0 + 0x10) = 0;
    }
}
