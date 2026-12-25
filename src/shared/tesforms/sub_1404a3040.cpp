// name: BSSimpleList::ClearAndFree  // src: GUESS (confidence: low) (walks list head at list[1], zeroes next links, recursively frees sub-lists and 0x10-byte nodes via s)
// sub_1404a3040: recursive linked-list clear/free (head at a1[1], result zeroed at a1[0])
#include "types/Struct_1404a2c50.h"
struct Opaque_1404a3040_result;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* sub_1404a3040(Struct_1404a2c50* list /* src: GUESS (medium) */) {
    Struct_1404a2c50* node = list->unk08;  // src: GUESS (medium)
    Opaque_1404a3040_result* result = 0;  // src: GUESS (low)
    if (node) {
        do {
            result = (Opaque_1404a3040_result*)(&node->unk08);
            node = node->unk08;
            *(void**)result = 0;
            Struct_1404a2c50* head = list->unk08;  // src: GUESS (medium)
            if (head) {
                // free the detached sub-list, then the node itself (size 0x10)
                sub_1404a3040(list->unk08);
                result = (Opaque_1404a3040_result*)(((void* (*)(void*, int))operator_delete_sized)(head, 0x10));
            }
            list->unk08 = node;
        } while (node);
        list->unk00 = 0;
    } else {
        list->unk00 = 0;
    }
    return result;
}
