// name: MarketplaceEvent::MakeEventHandlerEnabler  // src: GUESS (confidence: medium) (allocates 0x58-byte refcounted object, sets vtable and refcounts 1, publishes into a1[0]/a1[1] like )
// Creates an empty event handler enabler behind a shared pointer.
#include "types/MemoryManager.h"
#include "std_function_ops.h"
#include "global_names.h"  // global names

namespace {

struct EventHandlerEnabler {
    int event;               // 00
    stdfn::Function handler;  // 08
};

struct Block {
    const void* vtable;          // 00
    int uses;                    // 08
    int weakUses;                // 0c
    EventHandlerEnabler object;  // 10
};
static_assert(sizeof(Block) == 0x58, "shared block size");

struct SharedPtr {
    EventHandlerEnabler* object;  // 00
    Block* block;                 // 08
};

}  // namespace

extern "C" const void* const DAT_141b59768[];  // vtable of the block
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* self, unsigned long long size, unsigned alignment, bool aligned);  // 140cde250: Allocate

extern "C" SharedPtr* sub_14012ace0(SharedPtr* result) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Block* block = (Block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Block), 0, false);
    if (block) {
        block->uses = 1;
        block->weakUses = 1;
        block->vtable = std_Ref_count_obj_MarketplaceEvent_make_EventHandlerEnabler_vftable;
        block->object.handler.impl = nullptr;
        block->object.event = 0;
    }
    result->block = block;
    result->object = &block->object;
    return result;
}
