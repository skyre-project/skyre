// name: hkpConstraintCollisionFilter::init  // src: LE_MAP (matching code,  vtable slot 0x3 of hkpConstraintCollisionFilter, vtbl_1419f2798 slot 10)
// sub_140b719e0: looks for this filter's constraint listener (the sub-object at +0x60) in the world's listener array and returns its slot;
// when the world does not list it yet, adds it with sub_140b58d80 and returns that call's result.
#include <cstddef>

namespace {
// Struct_140b719e0_filter: the filter; only its address of the +0x60 listener sub-object is used; src: SHAPE (class not known)
struct Struct_140b719e0_filter {
    unsigned char _pad_0[0x60];
};
static_assert(sizeof(Struct_140b719e0_filter) == 0x60, "Struct_140b719e0_filter layout");

// Struct_140b719e0_world: the part of the world this function reads; src: SHAPE (class not known)
struct Struct_140b719e0_world {
    unsigned char _pad_0[0x1D8];
    void** listeners;                   // 1D8  // src: GUESS (confidence: high) (array of constraint listener pointers)
    int listenerCount;                  // 1E0  // src: GUESS (confidence: high) (number of entries in listeners)
    unsigned char _pad_1E4[0x4];
};
static_assert(offsetof(Struct_140b719e0_world, listeners) == 0x1D8, "Struct_140b719e0_world::listeners offset");
static_assert(offsetof(Struct_140b719e0_world, listenerCount) == 0x1E0, "Struct_140b719e0_world::listenerCount offset");
static_assert(sizeof(Struct_140b719e0_world) == 0x1E8, "Struct_140b719e0_world layout");
}

// sub_140b58d80: hkpWorld::addConstraintListener, adds the listener to the world and returns the result; src: HAVOK_SDK (Havok hkpWorld::addConstraintListener; return value passed through by the tail call; GUESS (confidence: medium) on the return type)
extern "C" void** hkpWorld_addConstraintListener(Struct_140b719e0_world* world /* src: GUESS (high) */, void* listener /* src: GUESS (high) */);  // 140b58d80

extern "C" void** sub_140b719e0(Struct_140b719e0_filter* self /* src: GUESS (high) */, Struct_140b719e0_world* world /* src: GUESS (high) */) {
    // the listener this filter registers is its +0x60 sub-object; a null filter registers null
    void* listener = self ? (void*)(self + 1) : nullptr;
    const int count = world->listenerCount;
    for (int i = 0; i < count; ++i) {
        if (world->listeners[i] == listener)
            return &world->listeners[i];
    }
    return hkpWorld_addConstraintListener(world, listener);
}
