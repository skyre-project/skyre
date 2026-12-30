// name: BSSimpleList<ScriptVariable*>::~BSSimpleList  // src: GUESS (confidence: high) (recursive node release without touching items; Script::Destruct runs it on the variables member)
struct Opaque_140346880_last;

namespace {
struct Struct_140346880_child;
}

namespace {
// Struct_140346880_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140346880_child {
    void* unk00;                        // 00
    Struct_140346880_child* next;      // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140346880_child) == 0x10, "Struct_140346880_child layout");
}

namespace {
// Struct_140346880_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140346880_list {
    void* count;                        // 00  src: GUESS (medium)
    void* head;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140346880_list) == 0x10, "Struct_140346880_list layout");
}
#include "call_noexcept.h"

extern "C" void sub_140346880(Struct_140346880_list* list /* src: GUESS (low) */) throw(...);
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

extern "C" void sub_140346880(Struct_140346880_list* list /* src: GUESS (low) */) throw(...) {
    Struct_140346880_child* node = (Struct_140346880_child*)list->head;  // src: GUESS (medium) first node of the list at +8
    Opaque_140346880_last* last = 0;  // src: GUESS (low) last link visited, returned to the caller
    if (node) {
        do {
            last = (Opaque_140346880_last*)(&node->next);
            node = node->next;
            *(void**)last = 0;
            Struct_140346880_child* child = (Struct_140346880_child*)list->head;  // src: GUESS (medium) node being released
            if (child) {
                // recurse: release the child's own sub-list before freeing the node
                CallNoexcept(sub_140346880, (Struct_140346880_list*)list->head);  // src: GUESS (low)
                CallNoexcept(operator_delete_sized, (void*)(child), 0x10);
            }
            list->head = node;
        } while (node);
        list->count = 0;
    } else {
        list->count = 0;
    }
}
