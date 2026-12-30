// name: LinkedList::ForEachOrFree  // src: GUESS (confidence: low) (singly linked list walk with callback or free)
// Walks a singly linked list at self+8, invoking fn(node, arg) or recursively freeing each node (size 0x10).

namespace {
struct Struct_1406d1cc0_head;
}

namespace {
// Struct_1406d1cc0_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d1cc0_head {
    void* unk00;                        // 00
    Struct_1406d1cc0_head* next;       // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d1cc0_head) == 0x10, "Struct_1406d1cc0_head layout");
}

namespace {
// Struct_1406d1cc0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406d1cc0_list {
    void* unk00;                        // 00
    void* head;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d1cc0_list) == 0x10, "Struct_1406d1cc0_list layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* sub_1406d1cc0(Struct_1406d1cc0_head* self, void* fn /* src: GUESS (medium) */, long long arg /* src: GUESS (medium) */);

extern "C" void* sub_1406d1cc0(Struct_1406d1cc0_head* self, void* fn /* src: GUESS (medium) */, long long arg /* src: GUESS (medium) */) {
    void* retval = 0;  // src: GUESS (low)
    try {
        Struct_1406d1cc0_list* list = (Struct_1406d1cc0_list*)self;  // src: GUESS (medium)
        Struct_1406d1cc0_head* node = (Struct_1406d1cc0_head*)list->head;  // src: GUESS (medium)
        if (node) {
            do {
                retval = &node->next;
                node = node->next;
                *(void**)retval = 0;
                if (fn) {
                    retval = ((void* (*)(void*, long long))fn)(list->head, arg);
                } else {
                    Struct_1406d1cc0_head* head = (Struct_1406d1cc0_head*)list->head;  // src: GUESS (medium)
                    if (head) {
                        sub_1406d1cc0(head, 0, 0);
                        retval = ((void* (*)(void*, int))operator_delete_sized)(head, 0x10);
                    }
                }
                list->head = node;
            } while (node);
            list->unk00 = 0;
        } else {
            list->unk00 = 0;
        }
    } catch (...) {
        throw;
    }
    return retval;  // src: GUESS (low)
}
