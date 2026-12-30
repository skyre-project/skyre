// name: BSSimpleList<TESQuestStageItem *>::RemoveAll  // src: GUESS (confidence: medium) (unlinks and frees every node, optional callback, clears head; used on the quest log list)
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_140385470_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140385470_cur {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140385470_cur) == 0x10, "Struct_140385470_cur layout");
}

namespace {
struct Struct_140385470_child;
}

// Opaque_140385470_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140385470_result;

namespace {
// Struct_140385470_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140385470_child {
    void* unk00;                        // 00
    Struct_140385470_child* next;      // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140385470_child) == 0x10, "Struct_140385470_child layout");
}

namespace {
// Struct_140385470_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140385470_list {
    void* unk00;                        // 00
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140385470_list) == 0x10, "Struct_140385470_list layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
#include "call_noexcept.h"

extern "C" void sub_140385470(Struct_140385470_list* list /* src: GUESS (medium) */, void* (*callback /* src: GUESS (medium) */)(void*, unsigned long long), unsigned long long arg /* src: GUESS (low) */) throw(...);

extern "C" void sub_140385470(Struct_140385470_list* list /* src: GUESS (medium) */, void* (*callback /* src: GUESS (medium) */)(void*, unsigned long long), u64 arg /* src: GUESS (low) */) throw(...) {
    Struct_140385470_cur* cur = (Struct_140385470_cur*)list->next;  // src: GUESS (medium)
    if (cur) {
        do {
            // unlink the current node from the chain before processing it
            void** node = (void**)&cur->next;  // src: GUESS (medium)
            cur = (Struct_140385470_cur*)*node;
            *node = 0;
            if (callback) {
                callback(list->next, arg);
            } else {
                // no callback: recursively clear the child list and free it
                Struct_140385470_child* child = (Struct_140385470_child*)list->next;  // src: GUESS (medium)
                if (child) {
                    CallNoexcept(sub_140385470, (Struct_140385470_list*)child, nullptr, 0);
                    operator_delete_sized(child, 0x10);
                }
            }
            list->next = cur;
        } while (cur);
        list->unk00 = 0;
    } else {
        list->unk00 = 0;
    }
}
