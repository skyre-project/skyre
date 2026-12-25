// name: ClearLinkedNodes  // src: GUESS (confidence: low) (recursively frees child nodes at list[1], clears head and count, called from MenuTopicManager destru)
// Recursive teardown of a singly linked list at a1+8: unlink each node, free children with size 0x10, clear head.
struct Opaque_1405f2130_ret;

namespace {
// Struct_1405f2130_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f2130_list {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1405f2130_list) == 0x10, "Struct_1405f2130_list layout");
}
extern "C" void* sub_1405f2130(Struct_1405f2130_list* list /* src: GUESS (medium) */);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void* sub_1405f2130(Struct_1405f2130_list* list /* src: GUESS (medium) */) {
    Struct_1405f2130_list* node = (Struct_1405f2130_list*)list->unk08;  // src: GUESS (medium)
    Opaque_1405f2130_ret* ret = 0;  // src: GUESS (medium)
    if (node) {
        do {
            ret = (Opaque_1405f2130_ret*)(&node->unk08);
            node = (Struct_1405f2130_list*)node->unk08;
            *(void**)ret = 0;
            Struct_1405f2130_list* child = (Struct_1405f2130_list*)list->unk08;  // src: GUESS (medium)
            if (child) {
                sub_1405f2130((Struct_1405f2130_list*)list->unk08);
                // frees the child block (size 0x10)
                ret = (Opaque_1405f2130_ret*)(((void* (*)(void*, unsigned))operator_delete_sized)(child, 0x10));
            }
            list->unk08 = node;
        } while (node);
        list->unk00 = 0;
    } else {
        list->unk00 = 0;
    }
    return ret;  // src: GUESS (low)
}
