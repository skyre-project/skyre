// name: TESRegion::ClearRegionDataList  // src: GUESS (confidence: medium) (walks a1[1] chain freeing 0x10-byte nodes, recurses into children, then nulls head)
// Recursively frees a singly linked chain of nodes hanging off a1[1] (node size 0x10 via sub_1415a743c).
#include <windows.h>
struct Opaque_14024fb00_ret;

namespace {
struct Struct_14024fb00_child;
}

namespace {
// Struct_14024fb00_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14024fb00_child {
    void* unk00;                        // 00
    Struct_14024fb00_child* next;      // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14024fb00_child) == 0x10, "Struct_14024fb00_child layout");
}

namespace {
// Struct_14024fb00_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14024fb00_owner {
    void* unk00;                        // 00
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14024fb00_owner) == 0x10, "Struct_14024fb00_owner layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* sub_14024fb00(Struct_14024fb00_owner* owner);
extern "C" void* sub_14024fb00(Struct_14024fb00_owner* owner /* src: GUESS (medium) */) {
    Struct_14024fb00_child* node = (Struct_14024fb00_child*)owner->next;  // src: GUESS (medium)
    Opaque_14024fb00_ret* ret;  // src: GUESS (low) (reused for next-link address, then free result)
    if (node) {
        do {
            ret = (Opaque_14024fb00_ret*)(&node->next);
            node = node->next;
            *(void**)ret = 0;
            Struct_14024fb00_child* child = (Struct_14024fb00_child*)owner->next;  // src: GUESS (medium)
            if (child) {
                sub_14024fb00((Struct_14024fb00_owner*)child);
                ret = (Opaque_14024fb00_ret*)(((void* (*)(void*, unsigned))operator_delete_sized)(child, 0x10));
            }
            owner->next = node;
        } while (node);
        owner->unk00 = 0;
    } else {
        owner->unk00 = 0;
    }
    return ret;  // src: GUESS (low)
}
