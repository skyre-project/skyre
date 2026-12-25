// name: CreateElem16Array  // src: GUESS (confidence: low) (wraps `new Elem16[count]`, using MemoryManager allocation and per-element constructor calls)
// sub_141084df0: allocates an array of 16-byte elements using MemoryManager and constructs each.
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned int sub_141084b30(char* self /* src: GUESS (medium) */);
extern "C" void NiPointer_dtor_f84d0(char** self /* src: GUESS (medium) */);  // 1402f84d0

namespace {
struct Elem16 {
    char data[0x10];

    static void* operator new[](size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete[](void*) noexcept {}

    Elem16() {
        sub_141084b30((char*)this);
    }

    ~Elem16() {
        NiPointer_dtor_f84d0((char**)this);
    }
};
}

extern "C" void* sub_141084df0(unsigned int count) {
    return new Elem16[count];
}
