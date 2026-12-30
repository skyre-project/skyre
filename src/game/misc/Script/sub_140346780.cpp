// name: Script_FreeLinkedNodeList  // src: GUESS (confidence: low) (walks next link at +8, frees each node with 16-byte dealloc, nulls head, recurses)
// Recursive linked-list free: frees each node via sub_1415a743c(node,16), clears head.

namespace {
struct Struct_140346780_head;
}

namespace {
// Struct_140346780_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140346780_head {
    void* unk00;                        // 00
    Struct_140346780_head* next;       // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140346780_head) == 0x10, "Struct_140346780_head layout");
}

namespace {
// Struct_140346780_listHead: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140346780_listHead {
    void* unk00;                        // 00
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140346780_listHead) == 0x10, "Struct_140346780_listHead layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void* sub_140346780(Struct_140346780_head* list /* src: GUESS (medium) */) {
    Struct_140346780_listHead* listHead = (Struct_140346780_listHead*)list;  // src: GUESS (medium) list object; next link at +8
    Struct_140346780_head* next = (Struct_140346780_head*)listHead->next;  // src: GUESS (medium)
    char* lastLink = 0;  // src: GUESS (low) address of the last unlinked next field
    if (next) {
        do {
            lastLink = (char*)&next->next;
            next = next->next;
            *(char**)lastLink = 0;  // unlink the node before it is freed
            Struct_140346780_head* head = (Struct_140346780_head*)listHead->next;  // src: GUESS (medium)
            if (head) {
                // Recurse on the current head, then free its node.
                sub_140346780((Struct_140346780_head*)(listHead->next));
                operator_delete_sized(head, 0x10);
            }
            listHead->next = next;
        } while (next);
        listHead->unk00 = 0;
    } else {
        listHead->unk00 = 0;
    }
    return lastLink;  // src: GUESS (low)
}
