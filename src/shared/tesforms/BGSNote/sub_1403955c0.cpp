// name: BSSimpleList<TESQuest *>::RemoveAll  // src: LE_MAP (matched by reading the code, confidence: high: empties the list, optional node free function with user data; BGSNote quests; LE map signature)
#include "skd_ints.h"
#include "types/_nested.h"
// sub_1403955c0: drain singly linked list at a1 (head at +8), invoking callback a2 or recursively freeing each node.

namespace {
struct Struct_1403955c0_child;
}

namespace {
// Struct_1403955c0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403955c0_child {
    void* item;                        // 00  src: GUESS (low)
    Struct_1403955c0_child* next;      // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403955c0_child) == 0x10, "Struct_1403955c0_child layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
#include "call_noexcept.h"

extern "C" void sub_1403955c0(clib::BSSimpleList<void *>* list /* src: GUESS (medium) */, void* (*callback)(void*, long long)/* src: GUESS (medium) */, long long userData /* src: GUESS (low) */) throw(...);

extern "C" void sub_1403955c0(clib::BSSimpleList<void *>* list /* src: GUESS (medium) */, void* (*callback)(void*, long long)/* src: GUESS (medium) */, s64 userData /* src: GUESS (low) */) throw(...) {
    void* lastResult = nullptr;  // src: GUESS (low)
    clib::BSSimpleList<void *>* node = list->next;  // src: GUESS (medium)
    if (node) {
        do {
            void** nextSlot = (void **)&node->next;  // src: GUESS (high)
            node = (clib::BSSimpleList<void *>*)*nextSlot;
            *nextSlot = 0;
            if (callback) {
                callback((void *)list->next, userData);
            } else {
                Struct_1403955c0_child* child = (Struct_1403955c0_child*)list->next;  // src: GUESS (medium)
                if (child) {
                    CallNoexcept(sub_1403955c0, (clib::BSSimpleList<void *>*)child, nullptr, 0);
                    operator_delete_sized(child, 16);
                }
            }
            list->next = node;
        } while (node);
        list->item = 0;
    } else {
        list->item = 0;
    }
}
