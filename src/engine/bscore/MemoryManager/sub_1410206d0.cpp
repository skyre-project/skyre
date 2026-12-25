// sub_1410206d0: validated 16-byte-aligned MM allocation storing ptr at a1[0] and size at a1[1]; returns HRESULT.
// name: MemoryManager::AllocAligned16  // src: GUESS (confidence: medium) (16-byte MM alloc via DAT_14369a810, HRESULT return)
#include "types/MemoryManager.h"

// Opaque_1410206d0_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410206d0_result;

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
namespace {
// Struct_1410206d0_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410206d0_block {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_1410206d0_block) == 0x10, "Struct_1410206d0_block layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250: MemoryManager::GetThreadScrapHeap
extern "C" long long MemoryManager_FreeAligned16(void* p);  // 141020770
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" long long sub_1410206d0(Struct_1410206d0_block* block /* src: GUESS (medium) */, size_t size /* src: GUESS (high) */) {
    Opaque_1410206d0_result* result;  // src: GUESS (medium)
    if (!size)
        return 0x80070057LL;
    MemoryManager_FreeAligned16(block);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    result = (Opaque_1410206d0_result*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0x10u, true);
    block->unk00 = (unsigned long long)result;
    if (result) {
        block->unk08 = size;
        return 0;
    }
    MemoryManager_FreeAligned16(block);
    return 0x8007000ELL;
}
