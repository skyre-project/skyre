// ExtraFollowerSwimBreadcrumbs: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraFollowerSwimBreadcrumbs.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ExtraFollowerSwimBreadcrumbs.cpp.
#include "types/ExtraFollowerSwimBreadcrumbs.h"
#include "types/ListHeadNode.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
namespace {
// Struct_1401872d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401872d0_self {
    unsigned char _pad_0[0x28];
    void* next;                        // 28  src: GUESS (medium)
    void* nextCrumb;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401872d0_self) == 0x38, "Struct_1401872d0_self layout");
}
extern "C" void operator_delete_sized(void* block /* src: GUESS (medium) */, unsigned long long size /* src: GUESS (medium) */);

// sub_1401872d0  name: ExtraFollowerSwimBreadcrumbs::RemoveFirstCrumb  // src: LE_MAP (?RemoveFirstCrumb@ExtraFollowerSwimBreadcrumbs@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401872d0 -- under alloc tag: free head block (0x24), then pop the list node at +0x30
void ExtraFollowerSwimBreadcrumbs::RemoveFirstCrumb() {
    SKD_FN(1401872d0);
    Struct_1401872d0_self* self = (Struct_1401872d0_self*)this;
    AutoMemContext tag(MC_GAME_EXTRADATA);
    operator_delete_sized(self->next, 0x24);
    ListHeadNode* node = (ListHeadNode*)self->nextCrumb;  // src: GUESS (medium)
    if (node == 0) {
        self->next = 0;
    } else {
        // unlink the node: the next node becomes the list head
        *(long long*)&self->nextCrumb = node->item;
        *(long long*)&self->next = node->next;
        node->item = 0;
        node->Clear(0, 0);
        operator_delete_sized(node, 0x10);
    }
}
