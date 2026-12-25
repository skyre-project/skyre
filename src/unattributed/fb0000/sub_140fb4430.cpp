// name: CreateTaggedObject  // src: GUESS (confidence: low) (sets TLS alloc tag 0x42, news a 0xB8-byte object via MM pool, runs its constructor, restores tag)
// sub_140fb4430: under alloc-tag scope 0x42, allocate 0xB8 bytes from the MM pool and run the constructor routine on it.
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiPSysMeshEmitter;
extern "C" NiPSysMeshEmitter* NiPSysMeshEmitter_ctor_b3780(NiPSysMeshEmitter* p);  // 140fb3780
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
struct Obj {
    char d[0xB8];
    Obj() { NiPSysMeshEmitter_ctor_b3780((NiPSysMeshEmitter*)this); }
    static void operator delete(void*) {}
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
};
}

extern "C" void* sub_140fb4430() {
    TagScope tagScope(0x42);  // src: GUESS (high) RAII guard restoring the TLS alloc tag on return
    return new Obj;
}
