// name: BSSimpleList::RemoveAll  // src: GUESS (confidence: medium) (empties a list and calls a function for each item if one is given)
// Walks the node list at a1[1], unlinking each node and calling a2(node, a3) or recursively freeing it.
#include "types/Struct_1404a2c50.h"
#include <windows.h>
#include "skd_ints.h"
struct Opaque_1404a32a0_ret;

extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void* sub_1404a32a0(Struct_1404a2c50* list /* src: GUESS (medium) */, void* (*callback)(void*, unsigned long long)/* src: GUESS (medium) */, unsigned long long arg /* src: GUESS (low) */);

extern "C" void* sub_1404a32a0(Struct_1404a2c50* list /* src: GUESS (medium) */, void* (*callback)(void*, unsigned long long)/* src: GUESS (medium) */, u64 arg /* src: GUESS (low) */) {
    try {
        Struct_1404a2c50* node = list->unk08;  // src: GUESS (medium)
        Opaque_1404a32a0_ret* ret;  // src: GUESS (medium)
        if (node) {
            do {
                ret = (Opaque_1404a32a0_ret*)(&node->unk08);
                node = node->unk08;
                *(void**)ret = 0;
                if (callback) {
                    ret = (Opaque_1404a32a0_ret*)(callback(list->unk08, arg));
                } else {
                    Struct_1404a2c50* cur = list->unk08;  // src: GUESS (medium)
                    if (cur) {
                        sub_1404a32a0(cur, 0, 0);
                        operator_delete_sized(cur, 0x10);  // frees the node, size 0x10
                    }
                }
                list->unk08 = node;
            } while (node);
            list->unk00 = 0;
        } else {
            list->unk00 = 0;
        }
        return ret;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
