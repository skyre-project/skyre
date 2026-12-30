// name: SettingCollectionList<Setting>::Clear  // src: GUESS (confidence: medium) (Unlinks every node from a list head, calling a callback or freeing each, then nulls the head; its ca)
// Walks a singly linked list at a1: detaches each node, then calls a2(head,a3) or recursively frees the head.
struct Opaque_14019e0f0_ret;

namespace {
struct Struct_14019e0f0_cursor;
}

// Opaque_14019e0f0_callbackArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14019e0f0_callbackArg;

namespace {
// Struct_14019e0f0_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019e0f0_cursor {
    void* unk00;                        // 00
    Struct_14019e0f0_cursor* next;     // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14019e0f0_cursor) == 0x10, "Struct_14019e0f0_cursor layout");
}

namespace {
// Struct_14019e0f0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14019e0f0_list {
    void* unk00;                        // 00
    void* head;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14019e0f0_list) == 0x10, "Struct_14019e0f0_list layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void* sub_14019e0f0(Struct_14019e0f0_list* list /* src: GUESS (medium) */,
                               void* (*callback)(void*, void*)/* src: GUESS (medium) */,
                               Opaque_14019e0f0_callbackArg* callbackArg /* src: GUESS (medium) */) {
    Opaque_14019e0f0_ret* ret;  // src: GUESS (low)
    Struct_14019e0f0_cursor* cursor = (Struct_14019e0f0_cursor*)list->head;  // src: GUESS (medium)
    if (cursor) {
        do {
            Struct_14019e0f0_list* node = (Struct_14019e0f0_list*)cursor;  // src: GUESS (medium)
            ret = (Opaque_14019e0f0_ret*)(&node->head);
            cursor = (Struct_14019e0f0_cursor*)node->head;
            node->head = 0;  // unlink node from the list
            if (callback) {
                ret = (Opaque_14019e0f0_ret*)(callback(list->head, callbackArg));
            } else {
                Struct_14019e0f0_cursor* head = (Struct_14019e0f0_cursor*)list->head;  // src: GUESS (medium)
                if (head) {
                    sub_14019e0f0((Struct_14019e0f0_list*)head, 0, 0);  // recursively free the head
                    ret = (Opaque_14019e0f0_ret*)(((void* (*)(char*, int))operator_delete_sized)((char*)head, 16));
                }
            }
            list->head = cursor;
        } while (cursor);
        list->unk00 = 0;
    } else {
        list->unk00 = 0;
    }
    return ret;  // src: GUESS (low)
}
