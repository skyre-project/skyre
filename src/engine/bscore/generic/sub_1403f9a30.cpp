// name: `anonymous namespace'::bhkTiltPreventAction::CreateCinfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2f of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1403f9a30: lazily allocates a 16-byte node into a1+0x18 under a TLS tag scope; returns it and sets *a2 = (node was null).
#include "types/bhkSerializable.h"
#include "types/MemoryManager.h"
#include "types/_A0x57720bd5__bhkTiltPreventAction.h"
#include <intrin.h>

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
namespace {
// Struct_1403f9a30_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403f9a30_node {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1403f9a30_node) == 0x10, "Struct_1403f9a30_node layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned tls_memContext;
namespace {
struct TagScope {
    unsigned old;
    TagScope() : old(tls_memContext) { tls_memContext = 0x33; }
    ~TagScope() { tls_memContext = old; }
};
}
extern "C" void* sub_1403f9a30(_A0x57720bd5__bhkTiltPreventAction* self /* src: GUESS (medium) */, bool* wasNull /* src: GUESS (high) */) {
    TagScope tg;  // src: GUESS (low) (scoped TLS tag guard)
    Struct_1403f9a30_node* node;  // src: GUESS (medium) (result node, cached or new)
    bhkSerializable* cur = self->serializable;  // src: GUESS (medium) (cached node slot)
    *wasNull = (cur == 0);
    if (cur) {
        node = (Struct_1403f9a30_node*)self->serializable;
    } else {
        // one-time init of the allocator before first use
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        node = (Struct_1403f9a30_node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);  // src: GUESS (low)
        if (node) {
            node->unk00 = 0;
            node->unk08 = 0;
            *(void**)&self->serializable = node;
        } else {
            // allocation failed: slot is written back as null (no separate path needed)
            *(void**)&self->serializable = node;
        }
    }
    return node;  // src: GUESS (low)
}
