// name: BNETRequestList::AppendRequest  // src: GUESS (confidence: medium) (allocates the 0x50 byte request node with id, name and operation and links it at the tail)
// Allocates and initialises a 0x50-byte list node (int id, BSString name, list link) and appends it to *head.
#include "types/Struct_1405f7250.h"
#include <windows.h>
#include "types/MemoryManager.h"

namespace {
// Struct_1405fcf60_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fcf60_head {
    Struct_1405f7250* head;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fcf60_head) == 0x8, "Struct_1405fcf60_head layout");
}

// Opaque_1405fcf60_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405fcf60_payload;

struct BSStr;

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141b58020[];

extern "C" Struct_1405f7250* sub_1405fcf60(int id /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */, Opaque_1405fcf60_payload* payload /* src: GUESS (low) */, Struct_1405fcf60_head* head /* src: GUESS (medium) */) {
    // Lazily initialise the allocator the first time it is used.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // Allocate the 0x50-byte node from the global MemoryManager.
    Struct_1405f7250* node = (Struct_1405f7250*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (high)
    if (node) {
        node->unk00 = id;
        node->unk08 = 0;
        node->unk10 = 0;
        // Fall back to the default string when no name is given.
        const char* s = name ? name : str_Empty_19;  // src: GUESS (medium)
        // BSString::Set on the name field at +0x8.
        BSString_Set_0d710(&node->unk08, s, 0);
        node->unk20 = 0;
        node->unk28 = 0;
        node->unk30 = payload;
        node->unk38 = 0;
        node->unk40 = 0;
        node->next = 0;
    } else {
        node = 0;
    }
    // Append to the tail of the list at *head (link field at +0x48).
    Struct_1405f7250* cur = head->head;  // src: GUESS (high)
    if (cur) {
        Struct_1405f7250* nxt = cur->next;  // src: GUESS (high)
        while (nxt) {
            cur = nxt;
            nxt = cur->next;
        }
        cur->next = node;
    } else {
        head->head = node;
    }
    return node;
}
