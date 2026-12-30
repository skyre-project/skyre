// name: BSSimpleList<SCRIPT_REFERENCED_OBJECT *>::RemoveAll  // src: GUESS (confidence: medium) (unlinks every node, giving it to the callback or deleting it; used on a script's list of references)
// Clears/unlinks a singly linked list at *a1 (node->next at +8); applies a2(node,a3) or recursively frees nodes.
#include <windows.h>

namespace {
struct Struct_140346d20_head;
}

// Opaque_140346d20_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140346d20_arg;

// Opaque_140346d20_lastResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140346d20_lastResult;

namespace {
// Struct_140346d20_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140346d20_head {
    void* unk00;                        // 00
    Struct_140346d20_head* next;       // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140346d20_head) == 0x10, "Struct_140346d20_head layout");
}

namespace {
// Struct_140346d20_listHead: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140346d20_listHead {
    void* unk00;                        // 00
    void* head;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140346d20_listHead) == 0x10, "Struct_140346d20_listHead layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"

extern "C" void sub_140346d20(Struct_140346d20_listHead* listHead /* src: GUESS (medium) */, void* (*callback)(void*, void*)/* src: GUESS (low) */, Opaque_140346d20_arg* arg /* src: GUESS (low) */) throw(...) {
    Opaque_140346d20_lastResult* lastResult = nullptr;  // src: GUESS (medium)
    Struct_140346d20_listHead* node = (Struct_140346d20_listHead*)listHead->head;  // src: GUESS (medium)
    if (node) {
        do {
            void** link = &node->head;  // src: GUESS (high)
            node = (Struct_140346d20_listHead*)*link;
            *link = nullptr;
            if (callback) {
                callback(listHead->head, arg);
            } else {
                Struct_140346d20_head* head = (Struct_140346d20_head*)listHead->head;  // src: GUESS (medium)
                if (head) {
                    CallNoexcept(sub_140346d20, (Struct_140346d20_listHead*)head, nullptr, nullptr);
                    operator_delete_sized(head, 0x10);
                }
            }
            listHead->head = node;
        } while (node);
        listHead->unk00 = nullptr;
    } else {
        listHead->unk00 = nullptr;
    }
}
