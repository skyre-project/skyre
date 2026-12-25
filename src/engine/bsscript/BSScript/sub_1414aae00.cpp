// name: BSScript::LazyInitNode  // src: GUESS (confidence: low) (lazy-init of 0x40-byte node into a slot)
// Lazy-init a 0x40-byte node into *slot; releases any prior value via sub_1414ae780.
#include "types/Struct_1414aae00.h"
#include "types/CompiledScriptStringTable.h"
#include "types/MemoryManager.h"

namespace {
// Struct_1414aae00_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414aae00_node {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1414aae00_node) == 0x40, "Struct_1414aae00_node layout");
}
extern "C" volatile int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct CompiledScriptStringTable;
struct MemoryManager;
extern "C" MemoryManager DAT_14369a810;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* MemoryManager_GetThreadScrapHeap_e3f00(void* out);  // 140ce3f00
extern "C" void BSScript_StringTable_DestroyArena(CompiledScriptStringTable* strtab, void* arena);  // 1414ae780

extern "C" void* sub_1414aae00(CompiledScriptStringTable* slot /* src: GUESS (medium) */) {
    Struct_1414aae00* result = (Struct_1414aae00*)slot->data;  // src: GUESS (high) (existing value returned when non-null)
    if (!result) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_1414aae00* allocated = (Struct_1414aae00*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, false);  // src: GUESS (medium) (MemoryManager::GetThreadScrapHeap allocation)
        Struct_1414aae00* node = allocated;  // src: GUESS (medium) (node base pointer)
        if (allocated) {
            MemoryManager_GetThreadScrapHeap_e3f00(node);  // src: GUESS (low)
            // Initialise node fields: self-linked list head at +0x10, rest zeroed.
            node->unk08 = 0;
            node->unk10 = &node->unk08;
            node->unk18 = 0;
            node->unk20 = 0;
            node->unk28 = 0;
            node->unk30 = 0;
            node->unk38 = 0;
        } else {
            node = 0;
        }
        Struct_1414aae00* prev = (Struct_1414aae00*)slot->data;  // src: GUESS (medium) (value being replaced)
        slot->data = node;
        if (prev) {
            BSScript_StringTable_DestroyArena(slot, &MemoryManager_Instance_cbuffer);  // src: GUESS (low)
            return slot->data;  // src: GUESS (low)
        }
        return node;  // src: GUESS (low)
    }
    return result;
}
