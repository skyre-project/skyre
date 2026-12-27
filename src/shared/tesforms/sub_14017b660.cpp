// name: ExtraActivateRefChildren::ClearChildList  // src: GUESS (confidence: medium) (recursively frees chained 0x10-byte nodes via head[1]; called from the ExtraActivateRefChildren dest)
// Recursive free-list teardown: frees chained 0x10-byte nodes, clears head.

namespace {
// Struct_14017b660_head: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14017b660_head {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_14017b660_head) == 0x10, "Struct_14017b660_head layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
#include "call_noexcept.h"

extern "C" void sub_14017b660(Struct_14017b660_head* head /* src: GUESS (medium) */) throw(...);

extern "C" void sub_14017b660(Struct_14017b660_head* head /* src: GUESS (medium) */) throw(...) {
    Struct_14017b660_head* node = (Struct_14017b660_head*)head->unk08;  // src: GUESS (medium) first chained node
    if (node) {
        do {
            void** nextSlot = &node->unk08;  // src: GUESS (medium) link field at +8
            node = (Struct_14017b660_head*)node->unk08;
            *nextSlot = 0;
            Struct_14017b660_head* chain = (Struct_14017b660_head*)head->unk08;  // src: GUESS (medium) node being freed
            if (chain) {
                CallNoexcept(sub_14017b660, (Struct_14017b660_head*)head->unk08);
                CallNoexcept(operator_delete_sized, (void*)(chain), 0x10);
            }
            head->unk08 = node;
        } while (node);
        head->unk00 = 0;
    } else {
        head->unk00 = 0;
    }
}
