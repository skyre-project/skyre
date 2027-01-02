// favorite_attack_handler.h -- the three handlers that put weapons, spells and shouts the player uses into a queue for
// the favorites menu: what the start of the game does for each of them.
// (our file, GPL-3.0-or-later)
#pragma once

extern "C" void BSTArrayHeapAllocator_ctor(void* allocator) throw(...);  // 140ce0cb0: BSTArrayHeapAllocator::BSTArrayHeapAllocator
extern "C" void BSTArrayBase_ctor(void* base) throw(...);                // 140ce0970: BSTArrayBase::BSTArrayBase
extern "C" void BSTArrayBase_SetAllocSize(void* base, void* functor, unsigned capacity, unsigned count, int itemSize) throw(...);  // 140ce0c10
extern "C" void BSTArrayHeapAllocator_dtor(void* allocator);             // 140ce0f30: BSTArrayHeapAllocator::~BSTArrayHeapAllocator
extern "C" void sub_14066f460(void* sink);                               // the destructor of the event sink: its vtable
extern "C" void BSTArray_dtor_a4650(void* queue);  // 1409a4650: the destructor of the queue
extern "C" void BSTEventSink_ShoutAttack_Event_ctor(void* handler);  // 1409a4930: the destructor of the handlers' common base
extern "C" const char vtbl_1417e16e8[];                                  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern "C" const char vtbl_1417e1408[];                                  // BSTArrayBase::IAllocatorFunctor
extern "C" unsigned DAT_1420bc688;                                       // the setting iFavoriteItemQueueSize:Interface

namespace favorite_attack_handler {
struct AttackEventSink {
    const void* vtbl;
    __forceinline AttackEventSink() {}
    __forceinline ~AttackEventSink() { sub_14066f460(this); }
};

struct QueueAllocator {
    void* data;
    unsigned capacity;
    __forceinline QueueAllocator() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~QueueAllocator() { BSTArrayHeapAllocator_dtor(this); }
};
struct QueueParts : QueueAllocator {
    unsigned size;
    unsigned pad;
    __forceinline QueueParts() { BSTArrayBase_ctor(&size); }
};

struct AllocatorFunctor {
    const void* vtbl;
    void* array;
    __forceinline AllocatorFunctor(void* owner) : vtbl(vtbl_1417e16e8), array(owner) {}
    __forceinline ~AllocatorFunctor() { vtbl = vtbl_1417e1408; }
};

struct FavoriteHandler : AttackEventSink {
    struct Queue : QueueParts {
        __forceinline Queue() {}
        __forceinline ~Queue() { BSTArray_dtor_a4650(this); }
    } queue;
    __forceinline FavoriteHandler() {
        AllocatorFunctor functor(&queue);
        BSTArrayBase_SetAllocSize(&queue.size, &functor, queue.capacity, DAT_1420bc688, 8);
    }
    __forceinline ~FavoriteHandler() { BSTEventSink_ShoutAttack_Event_ctor(this); }
};

// kRegister: makes the handler receive the events of its kind.
template <void (*kRegister)(void*)> struct Handler : FavoriteHandler {
    __forceinline Handler(const void* vtable) {
        vtbl = vtable;
        kRegister(this);
    }
};
}  // namespace favorite_attack_handler
