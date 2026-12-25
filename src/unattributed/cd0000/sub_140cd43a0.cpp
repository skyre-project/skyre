// name: `anonymous namespace'::GetSkipsOPMOverride  // src: FO4_PDB (?GetSkipsOPMOverride@?A0x7ed5bbea@@YA_NAEAVBSGameSound@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 4.3 above the next one)
// sub_140cd43a0: unlink node from intrusive list (a1->head+8), clear links, lazy-init + free via mm singleton
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cd43a0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd43a0_unk00 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140cd43a0_unk00) == 0x10, "Struct_140cd43a0_unk00 layout");
}

namespace {
// Struct_140cd43a0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd43a0_owner {
    Struct_140cd43a0_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_140cd43a0_owner) == 0x8, "Struct_140cd43a0_owner layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

struct ListNode {
    ListNode* next;
    ListNode* prev;
};

// MemoryManager::Deallocate is sub_140cde6a0; the once-flag guards lazy init of the manager
extern "C" void sub_140cd43a0(Struct_140cd43a0_owner* owner /* src: GUESS (low) */) {
    ListNode* node = (ListNode*)owner->unk00->unk08;  // src: GUESS (medium)
    node->prev->next = node->next;
    node->next->prev = node->prev;
    node->prev = nullptr;
    node->next = nullptr;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(node, false);
}
