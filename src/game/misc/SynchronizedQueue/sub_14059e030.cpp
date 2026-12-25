// name: SynchronizedQueue<TextureCreator::createTask *>::AllocateInterface  // src: GUESS (confidence: medium) (by vtable slot: slot 0x1 of InterfacedClass; 1 of 1 other sourced functions in this slot have the name)
// sub_14059e030: makes the object through which one thread uses the queue: it points to the two table slots that the queue
// keeps for that thread. Returns null if there is no memory.
#include "game_memory.h"
#include "types/SynchronizedQueue.h"

namespace {
// one thread's access to the queue; src: SHAPE (unk<offset>)
struct Struct_14059e030_access {
    SynchronizedQueue* queue;           // 00  // src: GUESS (confidence: high)
    void** firstSlot;                   // 08  // src: GUESS (confidence: medium) (slot 2 * thread of the queue's table)
    void** secondSlot;                  // 10  // src: GUESS (confidence: medium) (the slot after it)
    int unk18;                          // 18
    int _pad_1C;
    void* unk20;  // 20
};
static_assert(sizeof(Struct_14059e030_access) == 0x28, "Struct_14059e030_access layout");

constexpr unsigned int kQueueMemoryTag = 4;  // src: GUESS (confidence: medium) (what the other functions of the queues use too)
}

extern "C" Struct_14059e030_access* sub_14059e030(SynchronizedQueue* self, unsigned int thread /* src: GUESS (medium) */) {
    game::AllocationTag tag(kQueueMemoryTag);
    auto* access = (Struct_14059e030_access*)game::Allocate(sizeof(Struct_14059e030_access));  // src: GUESS (high)
    if (!access)
        return nullptr;
    const unsigned int slot = thread * 2;  // src: GUESS (high)
    void** const table = (void**)self->interfaceSlots;  // src: GUESS (high)
    access->queue = self;
    access->firstSlot = &table[slot];
    access->secondSlot = &table[slot + 1];
    access->unk18 = 0;
    access->unk20 = nullptr;
    return access;
}
