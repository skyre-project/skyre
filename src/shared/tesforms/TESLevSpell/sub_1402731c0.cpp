// name: TESLevSpell::ClearEntryList  // src: GUESS (confidence: medium) (walks a linked list, recursively clears children, frees each 0x10-byte node, zeroes head)
#include <windows.h>

namespace {
// Struct_1402731c0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402731c0_child {
    unsigned long long unk00;           // 00
    unsigned long long next;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402731c0_child) == 0x10, "Struct_1402731c0_child layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void* sub_1402731c0(Struct_1402731c0_child* list /* src: GUESS (medium) */) {
    // list[0] is the head field that gets zeroed; list[1] is the first node link
    Struct_1402731c0_child* node = (Struct_1402731c0_child*)list->next;  // src: GUESS (medium)
    void* linkSlot = 0;  // src: GUESS (medium)
    if (node) {
        do {
            linkSlot = &node->next;
            node = (Struct_1402731c0_child*)node->next;
            *(unsigned long long*)linkSlot = 0;
            Struct_1402731c0_child* child = (Struct_1402731c0_child*)list->next;  // src: GUESS (medium)
            if (child) {
                sub_1402731c0(child);
                // child is released through the deallocator, size argument 0x10
                linkSlot = ((void* (*)(void*, unsigned int))operator_delete_sized)(child, 0x10u);
            }
            list->next = (unsigned long long)node;
        } while (node);
        list->unk00 = 0;
    } else {
        list->unk00 = 0;
    }
    return linkSlot;  // src: GUESS (low)
}
