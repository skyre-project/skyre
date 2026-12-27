// name: MovementAgentPathFollowerFlight::ReleaseTwoSlots  // src: GUESS (confidence: low) (Called from the flight follower destructor; tears down two pointer-holder slots via ed0/ca0 and f30 )

extern "C" void BSTArrayBase_dtor_e0ca0(void*) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder) throw(...);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*) throw(...);  // 140ce0f30

namespace {
// releases the array held by a list slot when the scope ends
struct ArrayRelease1412295d0 {
    void* slot;
    explicit ArrayRelease1412295d0(void* s) : slot(s) {}
    ~ArrayRelease1412295d0() noexcept { BSTArrayHeapAllocator_Deallocate(slot); }
};

// the heap allocator base of a list slot, at offset 0; its destructor runs after the members
struct HeapAllocatorBase1412295d0 {
    ~HeapAllocatorBase1412295d0() noexcept { BSTArrayHeapAllocator_dtor(this); }
};

// the counter at +0x10 is a BSTArray base; its destructor runs after the slot is emptied
struct Counter1412295d0 {
    unsigned int value;  // 00
    ~Counter1412295d0() noexcept { BSTArrayBase_dtor_e0ca0(this); }
};

// one list slot: head pointer at +0x00, counter at +0x10; the body empties the slot, then members and base are destroyed
struct ListSlot1412295d0 : HeapAllocatorBase1412295d0 {
    void* head;                 // 00
    unsigned char _pad_8[0x8];
    Counter1412295d0 counter;   // 10
    unsigned char _pad_14[0x4];
    ~ListSlot1412295d0() noexcept {
        if (head) {
            {
                ArrayRelease1412295d0 release(this);
            }
            counter.value = 0;
        }
    }
};
static_assert(sizeof(ListSlot1412295d0) == 0x18, "ListSlot1412295d0 layout");

// the object: two list slots, the one at +0x18 is released first
struct Struct_1412295d0_self {
    ListSlot1412295d0 first;   // 00
    ListSlot1412295d0 second;  // 18
    ~Struct_1412295d0_self() {}
};
static_assert(sizeof(Struct_1412295d0_self) == 0x30, "Struct_1412295d0_self layout");
}
// body: MUDCRAB (unmapped/support/Obj12295d0.cpp)
// sub_1412295d0: two-slot teardown; the implicit member destructors run the slot at +0x18 first, then the slot at +0x00.
extern "C" void sub_1412295d0(Struct_1412295d0_self* self /* src: GUESS (medium) */) throw(...) {
    self->~Struct_1412295d0_self();
}
