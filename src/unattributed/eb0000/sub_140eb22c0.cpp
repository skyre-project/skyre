// name: AllocateTaggedBlock  // src: GUESS (confidence: low) (lazily inits the MM singleton, allocates payload+0x18 bytes, stores value at block+0x10)
// sub_140eb22c0: ensure MM singleton init, allocate (a2+0x18) bytes, store a1 at result+0x10.
#include "types/MemoryManager.h"

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
namespace {
// Struct_140eb22c0_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb22c0_block {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140eb22c0_block) == 0x18, "Struct_140eb22c0_block layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void* sub_140eb22c0(int value /* src: GUESS (medium) */, int payloadSize /* src: GUESS (medium) */) {
    unsigned allocSize = (unsigned)payloadSize + 0x18;  // src: GUESS (medium) payload plus 0x18-byte header
    // Lazily initialise the memory manager singleton before first use.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140eb22c0_block* block = (Struct_140eb22c0_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, false);  // src: GUESS (medium) allocated block
    block->unk10 = value;
    return block;  // src: GUESS (low)
}
