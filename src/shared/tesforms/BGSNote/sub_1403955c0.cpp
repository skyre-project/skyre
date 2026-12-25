// name: BSSimpleList_Clear  // src: GUESS (confidence: low) (drains singly linked list via head at +8, optional callback per node, else recursive free and cleanu)
#include "skd_ints.h"
// sub_1403955c0: drain singly linked list at a1 (head at +8), invoking callback a2 or recursively freeing each node.

namespace {
struct Struct_1403955c0_child;
}

namespace {
// Struct_1403955c0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403955c0_child {
    void* unk00;                        // 00
    Struct_1403955c0_child* unk08;      // 08
};
static_assert(sizeof(Struct_1403955c0_child) == 0x10, "Struct_1403955c0_child layout");
}

namespace {
// Struct_1403955c0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403955c0_list {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1403955c0_list) == 0x10, "Struct_1403955c0_list layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* sub_1403955c0(Struct_1403955c0_list* list /* src: GUESS (medium) */, void* (*callback)(void*, long long)/* src: GUESS (medium) */, long long userData /* src: GUESS (low) */);

extern "C" void* sub_1403955c0(Struct_1403955c0_list* list /* src: GUESS (medium) */, void* (*callback)(void*, long long)/* src: GUESS (medium) */, s64 userData /* src: GUESS (low) */) {
    try {
        void* lastResult = nullptr;  // src: GUESS (low)
        Struct_1403955c0_list* node = (Struct_1403955c0_list*)list->unk08;  // src: GUESS (medium)
        if (node) {
            do {
                void** nextSlot = &node->unk08;  // src: GUESS (high)
                node = (Struct_1403955c0_list*)*nextSlot;
                *nextSlot = 0;
                if (callback) {
                    lastResult = callback(list->unk08, userData);
                } else {
                    Struct_1403955c0_child* child = (Struct_1403955c0_child*)list->unk08;  // src: GUESS (medium)
                    if (child) {
                        sub_1403955c0((Struct_1403955c0_list*)child, 0, 0);
                        lastResult = ((void* (*)(void*, long long))operator_delete_sized)(child, 16);
                    }
                }
                list->unk08 = node;
            } while (node);
            list->unk00 = 0;
        } else {
            list->unk00 = 0;
        }
        return lastResult;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
