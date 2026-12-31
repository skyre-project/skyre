// name: bnet::HandlerList::`scalar deleting destructor'  // src: GUESS (confidence: medium) (destroys the list at +10 and frees 0x130 bytes)
// Destroys a list of up to eight handlers inside itself or any number on the heap. Flag 1: also frees the memory.
#include "bnet_support.h"

struct Handler {
    void* unk00;                        // 00
    void* unk08;                        // 08
    bnet::OwnedPointer object;          // 10
};
using Handlers = bnet::SmallVector<Handler, 8>;
struct HandlerList {
    void* unk00;                        // 00
    void* unk08;                        // 08
    Handlers handlers;                  // 10
};
static_assert(sizeof(HandlerList) == 0x130, "HandlerList layout");
extern "C" void std_vector_0x20_clear(Handlers* self) throw(...);  // 141309440: std::vector::clear
extern "C" void std_Destroy_range_0x20(Handlers* self, Handler* first, Handler* last) throw(...);  // 1413093e0: std::_Destroy_range
extern "C" void operator_delete_sized(void* block, size_t bytes) throw(...);  // 1415a743c: operator delete

extern "C" HandlerList* sub_1413082f0(HandlerList* self, unsigned flags) noexcept {
    Handlers* handlers = &self->handlers;
    if (handlers->IsInline()) {
        for (size_t i = 0; i < handlers->size; ++i)
            handlers->inlineItems[i].object.Reset();
    } else {
        std_vector_0x20_clear(handlers);
    }
    handlers->size = 0;
    if (handlers->first) {
        std_Destroy_range_0x20(handlers, handlers->first, handlers->last);
        handlers->FreeBlock();
    }
    if (flags & 1)
        operator_delete_sized(self, sizeof(HandlerList));
    return self;
}
