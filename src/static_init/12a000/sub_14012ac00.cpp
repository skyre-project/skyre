// name: std::make_shared  // src: GUESS (confidence: medium) (one 0x58-byte block holds the reference count and, at +0x10, the object; was: MakeSharedFunctorBlock)
// Creates a handler object behind a shared pointer.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {

struct Block {
    char refCount[0x10];  // 00
    char object[0x48];    // 10
};
static_assert(sizeof(Block) == 0x58, "shared block size");

struct SharedPtr {
    void* object;
    Block* block;
};

}  // namespace

extern "C" Block* MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(Block* self, const int* key, const void* function, const int* priority);  // 14012af60: constructor

extern "C" SharedPtr* sub_14012ac00(SharedPtr* result, const int* key, const void* function, const int* priority) {
    Block* block = (Block*)MemoryManager::Instance().Allocate(sizeof(Block), 0, false);
    if (block)
        block = MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(block, key, function, priority);
    result->object = block->object;
    result->block = block;
    return result;
}
