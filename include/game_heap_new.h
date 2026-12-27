// operator new and delete of an object that a factory allocates from the game's MemoryManager. A class that derives
// from this and is built with `new` gets retail's factory code: set up the manager once, allocate, construct if not null.
// Include after the declarations of MemoryManager_Instance_cbuffer, its init fence and the allocation function.
#pragma once
#include <stddef.h>

struct GameHeapObject {
    static __forceinline void* operator new(size_t size) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((int*)&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static __forceinline void operator delete(void*, size_t) {}
};
