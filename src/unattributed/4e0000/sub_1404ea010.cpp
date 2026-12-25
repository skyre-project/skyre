// name: CombatNavmeshSearch::PopLowestBucketNode  // src: GUESS (confidence: medium) (operates on CombatNavmeshSearchT self; scans 20 bucket heads; caller is CombatNavmeshSearch method)
// sub_1404ea010: pop the first node of the lowest non-empty bucket into +0x118 / +0x120 (0 when all 20 are empty)
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-25); it was a trap stub.
#include "types/CombatNavmeshSearchT.h"

namespace {
// Struct_1404ea010_n_unk58: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1404ea010_n::unk58; class not known)
struct Struct_1404ea010_n_unk58 {
    unsigned char _pad_0[0x50];
    void* unk50;  // 50
};
static_assert(sizeof(Struct_1404ea010_n_unk58) == 0x58, "Struct_1404ea010_n_unk58 layout");
}

namespace {
// Struct_1404ea010_n: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404ea010_n {
    unsigned char _pad_0[0x50];
    void* unk50;                        // 50
    Struct_1404ea010_n_unk58* unk58;    // 58
};
static_assert(sizeof(Struct_1404ea010_n) == 0x60, "Struct_1404ea010_n layout");
}
extern "C" void sub_1404ea010(CombatNavmeshSearchT* self) {
    char** head = (char**)&self->searchQueueBuckets;  // src: GUESS (medium) 20 bucket heads
    for (unsigned i = 0; i < 0x14; ++i, ++head) {
        Struct_1404ea010_n* n = (Struct_1404ea010_n*)*head;
        if (!n)
            continue;
        if (n->unk58)
            n->unk58->unk50 = head;
        char* next = n->unk58 ? *(char**)(*head + 0x58) : nullptr;
        *head = next;
        n->unk50 = nullptr;
        n->unk58 = nullptr;
        *(char**)&self->lastSearchedNode = (char*)n;
        *(char**)&self->bestNodeSoFar = (char*)n;
        return;
    }
    *(char**)&self->lastSearchedNode = nullptr;
    *(char**)&self->bestNodeSoFar = nullptr;
}
