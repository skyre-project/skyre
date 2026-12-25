// name: BSSimpleList_Reset  // src: GUESS (confidence: low) (frees nodes via helper, then points head and node links back at a single sentinel node and clears he)
// sub_14058fdc0: loads node from *a1, calls sub_14058f370(a1, node->+8), stores node into node->+8, node->+0, node->+0x10, clears a1[1], returns *a1.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_14058fdc0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14058fdc0_unk00 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14058fdc0_unk00) == 0x18, "Struct_14058fdc0_unk00 layout");
}

namespace {
struct Struct_14058fdc0_current;
}

namespace {
// Struct_14058fdc0_current: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14058fdc0_current {
    unsigned char _pad_0[0x8];
    Struct_14058fdc0_current* unk08;  // 08
};
static_assert(sizeof(Struct_14058fdc0_current) == 0x10, "Struct_14058fdc0_current layout");
}

namespace {
// Struct_14058fdc0_head: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14058fdc0_head {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_14058fdc0_head) == 0x10, "Struct_14058fdc0_head layout");
}

extern "C" void std_Tree_Erase_8f370(void* a, void* b);  // 14058f370: std_Tree_Erase

extern "C" void* sub_14058fdc0(Struct_14058fdc0_head* head /* src: GUESS (low) */) {
    Struct_14058fdc0_current* savedNode;  // src: GUESS (low)
    try {
        savedNode = (Struct_14058fdc0_current*)head->unk00;
        std_Tree_Erase_8f370(head, savedNode->unk08);
    } catch (...) {
        throw;
    }
    // *head may have changed during the call, so it is re-read here
    ((Struct_14058fdc0_current*)head->unk00)->unk08 = savedNode;  // src: GUESS (confidence: low) (read off the code: member Struct_14058fdc0_current)
    *(void**)head->unk00 = savedNode;
    Struct_14058fdc0_current* current = (Struct_14058fdc0_current*)head->unk00;  // src: GUESS (medium)
    ((Struct_14058fdc0_unk00*)head->unk00)->unk10 = savedNode;
    head->unk08 = nullptr;
    return current;  // src: GUESS (low)
}
