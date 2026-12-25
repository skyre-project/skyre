// name: New  // src: GUESS (confidence: medium) (allocates an object of 0x1D0 bytes and passes the owned pointer on to its constructor)
// Makes an object on the heap that takes over the owned pointer.
#include "bnet_containers.h"
#include "global_names.h"  // global names

extern "C" void* unknown_constructor(void* self, bnet::OwnedPointer* parameter);  // 1413bd3d0: the constructor, which empties its parameter

extern "C" void* sub_1413bd1d0(bnet::OwnedPointer* pointer) {
    constexpr size_t kObjectSize = 0x1D0;
    void* memory = g_bnet_ModDetails_dtor_pItem(kObjectSize);
    bnet::OwnedPointer parameter = *pointer;
    *pointer = {};
    return unknown_constructor(memory, &parameter);
}
