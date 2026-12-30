// name: DestroySkinPartitionNode  // src: GUESS (confidence: medium) (frees node's buffer via MemoryManager::Deallocate, calls vtbl slot 2 on obj, frees 0x18-byte node; c)
// sub_14100d8d0 -- destroy a {obj, buf} node: if obj, call vtbl[2](obj); free buf via the memory manager (sub_140cde6a0); free node (0x18).
#include "public_slots.h"
#include "types/MemoryManager.h"
#include "types/Struct_14100bac0.h"
#include "mem_tag_high_counted_ref_rwlock.h"
#include "global_names.h"  // global names

// Opaque_14100d8d0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct MemoryManager;
struct Opaque_14100d8d0_ctx;
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void sub_14100d8d0(Opaque_14100d8d0_ctx* ctx /* src: GUESS (low) (parameter is unused in the body) */, Struct_14100bac0* node /* src: GUESS (medium) (node holds {obj, buf}) */) {
    if (node != 0) {
        if (node->buffer != nullptr) ((void (*)(void*))(*(const IUnknown_vtbl**)node->buffer)->Release)(node->buffer);  // class: GUESS (confidence: medium) (read, not recorded)
        long long buffer = (long long)node->cpuCopy;  // src: GUESS (medium) (second field of the node)
        if (buffer != 0) {
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate((void*)buffer, 0);
        }
        operator_delete_sized(node, 0x18);
    }
}
