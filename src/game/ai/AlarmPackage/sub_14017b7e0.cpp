// name: FreeIntrusiveNodeList  // src: GUESS (confidence: medium) (recursively frees nodes hanging off owner[1] via a deallocator, then zeroes owner[0])
// Recursive free of the intrusive list hanging off a1[1]; zeroes a1[0] at the end.
#include <stddef.h>

namespace {
// Struct_14017b7e0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14017b7e0_owner {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_14017b7e0_owner) == 0x10, "Struct_14017b7e0_owner layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void* sub_14017b7e0(Struct_14017b7e0_owner* owner /* src: GUESS (medium) */) {
    char* lastNode = 0;  // src: GUESS (medium) (last node visited, returned)
    Struct_14017b7e0_owner* node = (Struct_14017b7e0_owner*)owner->unk08;  // src: GUESS (medium) (list head node)
    if (node) {
        do {
            lastNode = (char*)&node->unk08;
            node = (Struct_14017b7e0_owner*)node->unk08;
            *(void**)lastNode = 0;
            Struct_14017b7e0_owner* child = (Struct_14017b7e0_owner*)owner->unk08;  // src: GUESS (medium) (child list to free)
            if (child) {
                sub_14017b7e0(child);
                lastNode = (char*)((void* (*)(void*, int))operator_delete_sized)(child, 0x10);
            }
            owner->unk08 = node;
        } while (node);
        owner->unk00 = 0;
    } else {
        owner->unk00 = 0;
    }
    return lastNode;  // src: GUESS (low)
}
