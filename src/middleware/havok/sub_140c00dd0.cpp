// name: hkbSymbolLinker::hkbSymbolLinker  // src: GUESS (confidence: high) (makes the empty linker of 0x38 bytes with room for the names on the stack of the thread and adds the given ones; hkbWorld's constructor makes the same record without names)
// A linker with a list of names (as Havok strings); each gets its place in the list as its number.
#include "havok_stack_memory.h"
#include "types/hkbSymbolLinker.h"

extern "C" void* hkCachedHashMap_ctor_b5560(clib::hkMapOf* map);  // 140ab5560
extern "C" void hkbSymbolLinker_addNames_01260(hkbSymbolLinker* self, const clib::hkStringPtr* names, int numNames);  // 140c01260

static __forceinline void* AllocateNames(int numNames) {
    havok::ThreadStack* stack = havok::GetThreadStack();
    const int bytes = havok::RoundUp(numNames * (int)sizeof(clib::hkStringPtr), 128);
    char* block = stack->current;
    char* end = block + bytes;
    if (bytes > stack->slabSize || end > stack->slabEnd) return hkLifoAllocator_allocateFromNewSlab(stack, bytes);
    stack->current = end;
    return block;
}

extern "C" hkbSymbolLinker* sub_140c00dd0(hkbSymbolLinker* self /* src: GUESS (high) */, const clib::hkStringPtr* names /* src: GUESS (medium) */, int numNames /* src: GUESS (medium) */) {
    self->idToNameMap.data = nullptr;
    self->idToNameMap.size = 0;
    self->idToNameMap.capacityAndFlags = 0x80000000;
    self->localCapacity = numNames;
    void* memory = numNames ? AllocateNames(numNames) : nullptr;
    self->idToNameMap.data = memory;
    self->localMemory = memory;
    self->idToNameMap.capacityAndFlags = numNames | 0x80000000;  // the array does not own its memory
    hkCachedHashMap_ctor_b5560(&self->nameToIdMap);
    hkbSymbolLinker_addNames_01260(self, names, numNames);
    return self;
}
