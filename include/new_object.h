// new_object.h -- objects of the game made with `new`: the memory comes from the game's memory manager, and goes back to it
// when the constructor throws.
//     MADE_BY(NiSwitchNode, 0x150, 140eed630);      // above the function, outside of any namespace
//     return new made::NiSwitchNode;
// says that an object of NiSwitchNode has 0x150 bytes and that the function at 140eed630 is its constructor. The classes in
// the namespace `made` know only their size; the fields are in the class headers (include/types).
// (our file, GPL-3.0-or-later)
#pragma once
#include <stddef.h>

#include "types/MemoryManager.h"

template <size_t SIZE> struct NewObject {
    union {
        void* vtable;
        char object[SIZE];
    };

    static __forceinline void* operator new(size_t size) { return MemoryManager::Instance().Allocate(size, 0, false); }
    static __forceinline void operator delete(void* block) { MemoryManager::Instance().Deallocate(block, false); }
};

#define MADE_BY(Class, size, constructor)                                                                                      \
    namespace made {                                                                                                           \
    struct Class : NewObject<size> {                                                                                           \
        Class() throw(...);                                                                                                    \
    };                                                                                                                         \
    }                                                                                                                          \
    __pragma(comment(linker, "/alternatename:??0" #Class "@made@@QEAA@XZ=sub_" #constructor)) static_assert(size >= 8, #Class)

// The same for a constructor with arguments. mangled: their types in the linker's words, PEAX for void*, H for int, _N for bool.
#define MADE_BY_WITH(Class, size, constructor, arguments, mangled)                                                             \
    namespace made {                                                                                                           \
    struct Class : NewObject<size> {                                                                                           \
        Class arguments throw(...);                                                                                            \
    };                                                                                                                         \
    }                                                                                                                          \
    __pragma(comment(linker, "/alternatename:??0" #Class "@made@@QEAA@" mangled "@Z=sub_" #constructor)) static_assert(size >= 8, #Class)
