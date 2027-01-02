// new_object.h -- objects of the game made with `new`: the memory comes from the game's memory manager, and goes back to it
// when the constructor throws.
//     MADE_BY(NiSwitchNode, 0x150, 140eed630);      // above the function, outside of any namespace
//     return new made::NiSwitchNode;
// says that an object of NiSwitchNode has 0x150 bytes and that the function at 140eed630 is its constructor. The classes in
// the namespace `made` know only their size; the fields are in the class headers (include/types).
// (our file, GPL-3.0-or-later)
#pragma once
#include <stddef.h>

#include "skd.h"
#include "types/MemoryManager.h"

template <size_t SIZE, unsigned ALIGNMENT = 0> struct NewObject {
    union {
        void* vtable;
        char object[SIZE];
    };

    static __forceinline void* operator new(size_t size) { return MemoryManager::Instance().Allocate(size, ALIGNMENT, ALIGNMENT != 0); }
    static __forceinline void operator delete(void* block) { MemoryManager::Instance().Deallocate(block, ALIGNMENT != 0); }
};

#define MADE_BY(Class, size, constructor)                                                                                      \
    namespace made {                                                                                                           \
    struct Class : NewObject<size> {                                                                                           \
        Class() throw(...);                                                                                                    \
    };                                                                                                                         \
    }                                                                                                                          \
    __pragma(comment(linker, "/alternatename:??0" #Class "@made@@QEAA@XZ=sub_" #constructor)) static_assert(size >= 8, #Class)

// The same for a class without an operator new of its own: operator new may be a call or, where the original has it that way,
// inlined; operator delete is always a call. arguments and mangled: () and "XZ" for a constructor without any.
extern "C" void* SKD_BY_ADDRESS(14010b9f0)(size_t size) throw(...);              // operator new
extern "C" void SKD_BY_ADDRESS(1415a743c)(void* block, size_t size) throw(...);  // operator delete

template <size_t SIZE, bool INLINED = false> struct GlobalNewObject {
    union {
        void* vtable;
        char object[SIZE];
    };

    static __forceinline void* operator new(size_t size) {
        return INLINED ? MemoryManager::Instance().Allocate(size, 0, false) : SKD_BY_ADDRESS(14010b9f0)(size);
    }
    static __forceinline void operator delete(void* block, size_t size) { SKD_BY_ADDRESS(1415a743c)(block, size); }
};

#define MADE_BY_GLOBAL_NEW(Class, size, inlined, constructor, arguments, mangled)                                              \
    namespace made {                                                                                                           \
    struct Class : GlobalNewObject<size, inlined> {                                                                            \
        Class arguments throw(...);                                                                                            \
    };                                                                                                                         \
    }                                                                                                                          \
    __pragma(comment(linker, "/alternatename:??0" #Class "@made@@QEAA@" mangled "=sub_" #constructor)) static_assert(size >= 8, #Class)

// The same for a constructor with arguments. mangled: their types in the linker's words, PEAX for void*, H for int, _N for bool.
#define MADE_BY_WITH(Class, size, constructor, arguments, mangled)                                                             \
    namespace made {                                                                                                           \
    struct Class : NewObject<size> {                                                                                           \
        Class arguments throw(...);                                                                                            \
    };                                                                                                                         \
    }                                                                                                                          \
    __pragma(comment(linker, "/alternatename:??0" #Class "@made@@QEAA@" mangled "@Z=sub_" #constructor)) static_assert(size >= 8, #Class)

// The same for objects the original allocates with an alignment.
#define MADE_BY_ALIGNED(Class, size, alignment, constructor)                                                                   \
    namespace made {                                                                                                           \
    struct Class : NewObject<size, alignment> {                                                                                \
        Class() throw(...);                                                                                                    \
    };                                                                                                                         \
    }                                                                                                                          \
    __pragma(comment(linker, "/alternatename:??0" #Class "@made@@QEAA@XZ=sub_" #constructor)) static_assert(size >= 8, #Class)

#define MADE_BY_WITH_ALIGNED(Class, size, alignment, constructor, arguments, mangled)                                          \
    namespace made {                                                                                                           \
    struct Class : NewObject<size, alignment> {                                                                                \
        Class arguments throw(...);                                                                                            \
    };                                                                                                                         \
    }                                                                                                                          \
    __pragma(comment(linker, "/alternatename:??0" #Class "@made@@QEAA@" mangled "@Z=sub_" #constructor)) static_assert(size >= 8, #Class)

// An array of objects made with `new made::X[count]`. The count stands in front of the elements.
template <size_t SIZE> struct NewElement {
    char object[SIZE];

    static __forceinline void* operator new[](size_t size) { return MemoryManager::Instance().Allocate(size, 0, false); }
    static __forceinline void operator delete[](void* block, size_t) { MemoryManager::Instance().Deallocate(block, false); }
};

#define MADE_BY_ARRAY(Class, size, constructor, destructor)                                                                    \
    namespace made {                                                                                                           \
    struct Class : NewElement<size> {                                                                                          \
        Class() throw(...);                                                                                                    \
        ~Class();                                                                                                              \
    };                                                                                                                         \
    }                                                                                                                          \
    __pragma(comment(linker, "/alternatename:??0" #Class "@made@@QEAA@XZ=sub_" #constructor))                                  \
    __pragma(comment(linker, "/alternatename:??1" #Class "@made@@QEAA@XZ=sub_" #destructor)) static_assert(size >= 1, #Class)
