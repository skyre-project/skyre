// name: BSResource_AllocIndexNode  // src: GUESS (confidence: medium) (allocates 0x400 bytes at 0x80 alignment under TLS alloc tag 8, stores node to both outs)
// sub_140ed7610 -- allocate a 0x400-byte, 0x80-aligned B+tree index node from the MemoryManager under alloc-tag 8; *out1 = *out2 = node, *flag = 1. Returns node != null.
#include "types/MemoryManager.h"
#include "field_spin_array_push.h"

namespace {
// Struct_140ed7610_out1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed7610_out1 {
    void* block;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed7610_out1) == 0x8, "Struct_140ed7610_out1 layout");
}

// Opaque_140ed7610_node: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ed7610_node;

extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned) throw(...);  // 140cde250

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
}

extern "C" bool sub_140ed7610(void* self, Struct_140ed7610_out1* out1, Struct_140ed7610_out1* out2, int* flag) throw(...) {
    *flag = 1;
    TagScope ts(8);
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_140ed7610_node* node = (Opaque_140ed7610_node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x400, 0x80, true);  // src: GUESS (medium) B+tree index node returned by MemoryManager
    out1->block = node;
    out2->block = node;
    return node != nullptr;
}
