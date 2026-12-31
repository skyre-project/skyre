// operator new and delete of an object that a factory allocates from the game's MemoryManager. A class that derives
// from this and is built with `new` gets retail's factory code: set up the manager once, allocate, construct if not null.
#pragma once
#include <stddef.h>
#include "types/MemoryManager.h"

struct GameHeapObject {
    static __forceinline void* operator new(size_t size) { return MemoryManager::Instance().Allocate(size, 0, false); }
    static __forceinline void operator delete(void*, size_t) {}
};
