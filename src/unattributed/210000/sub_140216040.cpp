// name: ClearSinglyLinkedNodes  // src: GUESS (confidence: medium) (recursively frees each node's child list, then deallocates nodes via sub_1415a743csize 0x10, nulls h)
// Recursively frees a singly linked node list headed at list[1], then nulls list[0].

namespace {
// Struct_140216040_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140216040_list {
    void* unk00;                        // 00
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140216040_list) == 0x10, "Struct_140216040_list layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* sub_140216040(Struct_140216040_list* list /* src: GUESS (medium) */);

extern "C" void* sub_140216040(Struct_140216040_list* list /* src: GUESS (medium) */) {
    void** link = 0;  // src: GUESS (medium) slot holding the next-node pointer of the current node
    Struct_140216040_list* node = (Struct_140216040_list*)list->next;  // src: GUESS (medium) current node in the list
    if (node) {
        do {
            link = &node->next;
            node = (Struct_140216040_list*)node->next;
            *link = 0;
            Struct_140216040_list* child = (Struct_140216040_list*)list->next;  // src: GUESS (medium) head of the sub-list to free
            if (child) {
                sub_140216040(child);
                link = (void**)((void* (*)(void*, int)) & operator_delete_sized)(child, 0x10);
            }
            list->next = node;
        } while (node);
        list->unk00 = 0;
    } else {
        list->unk00 = 0;
    }
    return link;  // src: GUESS (low)
}
