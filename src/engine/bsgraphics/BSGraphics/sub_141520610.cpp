// name: BSBatchRenderer::ClearGroups  // src: GUESS (confidence: low) (Tail-calls ClearGroupEntries on self+0x130 after freeing that sub-object's list; owner class unclear)
// sub_141520610: if a1->+0x10 set, unlink/release list at a1->+0x130->+0x60, then sub_14155ee00(a1->+0x130)
#include "types/BSSimpleListNode.h"
#include "global_names.h"  // global names
struct BSSimpleListNode;

namespace {
// Struct_141520610_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141520610_self {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x118];
    void* unk130;  // 130
};
static_assert(sizeof(Struct_141520610_self) == 0x138, "Struct_141520610_self layout");
}

namespace {
// Struct_141520610_group: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141520610_group {
    unsigned char _pad_0[0x58];
    int unk58;  // 58
    unsigned char _pad_5C[0x4];
    void* unk60;  // 60
    unsigned char _pad_68[0x4];
    char unk6C;  // 6C
    unsigned char _pad_6D[0x3];
};
static_assert(sizeof(Struct_141520610_group) == 0x70, "Struct_141520610_group layout");
}
extern "C" char DAT_1436939f0[];
extern "C" int sub_1415613c0(BSSimpleListNode*, void*);  // src: GUESS (medium) (known as ReleaseRenderPassToPool)
extern "C" long long sub_14155ee00(void*);

extern "C" long long sub_141520610(Struct_141520610_self* self /* src: GUESS (medium) */) {
    if (self->unk10) {
        Struct_141520610_group* group = (Struct_141520610_group*)self->unk130;  // src: GUESS (low)
        if (group->unk6C) {
            // Drain the singly linked entry list, releasing each entry as it is unlinked.
            BSSimpleListNode* entry = (BSSimpleListNode*)group->unk60;  // src: GUESS (medium)
            while (entry) {
                void** nextLink = (void**)&entry->unk08;  // src: GUESS (medium)
                entry = entry->unk08;
                *nextLink = 0;
                sub_1415613c0((BSSimpleListNode*)group->unk60, g_BSBatchRenderer_GeometryGroup_Render_data);
                group->unk60 = entry;
            }
            group->unk58 = 0;
        }
        return sub_14155ee00(self->unk130);
    }
    return 0;
}
