// name: Script::ClearVariableList  // src: GUESS (confidence: low) (recursively frees a linked list at words[1], zeroes count word, frees 16-byte nodes)
// Recursive destroy of a singly linked list hanging off a1[1]; frees each node via sub_1415a743c(node,16).
#include <stdint.h>

namespace {
// Struct_140346700_container: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140346700_container {
    unsigned long long count;           // 00  src: GUESS (medium)
    unsigned long long head;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140346700_container) == 0x10, "Struct_140346700_container layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* sub_140346700(Struct_140346700_container* container /* src: GUESS (low) */);
extern "C" void* sub_140346700(Struct_140346700_container* words /* src: GUESS (low) */) {
    void* lastLink = 0;  // src: GUESS (medium)
    unsigned long long node = words->head;  // src: GUESS (medium)
    if (node) {
        do {
            // Each node's first qword is the next link; clear it before freeing.
            unsigned long long* linkField = (unsigned long long*)(node + 8);  // src: GUESS (medium)
            lastLink = linkField;
            node = *linkField;
            *linkField = 0;
            Struct_140346700_container* head = (Struct_140346700_container*)words->head;  // src: GUESS (medium)
            if (head) {
                sub_140346700(head);
                lastLink = ((void* (*)(void*, int))operator_delete_sized)(head, 16);
            }
            words->head = node;
        } while (node);
        // words[0] is the count word; it is zeroed once the list is empty.
        words->count = 0;
    } else {
        words->count = 0;
    }
    return lastLink;  // src: GUESS (low)
}
