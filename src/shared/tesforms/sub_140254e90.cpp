// name: BSSimpleList<TESRegionGrassObject *>::~BSSimpleList<TESRegionGrassObject *>  // src: FO4_PDB (??1?$BSSimpleList@PEAVTESRegionGrassObject@@@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 12.1, 12.1 above the next one)
// Recursive linked-list teardown: frees each node via sub_1415a743c(node, 0x10) and clears head/link slots.
struct Opaque_140254e90_lastSlot;

namespace {
struct Struct_140254e90_head;
}

namespace {
// Struct_140254e90_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140254e90_head {
    void* unk00;                        // 00
    Struct_140254e90_head* unk08;       // 08
};
static_assert(sizeof(Struct_140254e90_head) == 0x10, "Struct_140254e90_head layout");
}

namespace {
// Struct_140254e90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140254e90_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140254e90_self) == 0x10, "Struct_140254e90_self layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void* sub_140254e90(Struct_140254e90_self* self /* src: GUESS (medium) */) {
    Struct_140254e90_head* node = (Struct_140254e90_head*)self->unk08;  // src: GUESS (medium)
    Opaque_140254e90_lastSlot* lastSlot = 0;  // src: GUESS (medium)
    if (node) {
        do {
            lastSlot = (Opaque_140254e90_lastSlot*)(&node->unk08);
            node = node->unk08;
            *(void**)lastSlot = 0;
            Struct_140254e90_head* head = (Struct_140254e90_head*)self->unk08;  // src: GUESS (medium)
            if (head) {
                sub_140254e90((Struct_140254e90_self*)head);
                // free the detached child node (size 0x10)
                lastSlot = (Opaque_140254e90_lastSlot*)(((void* (*)(char*, int))operator_delete_sized)((char*)head, 0x10));
            }
            self->unk08 = node;
        } while (node);
        self->unk00 = 0;
    } else {
        self->unk00 = 0;
    }
    return lastSlot;  // src: GUESS (low)
}
