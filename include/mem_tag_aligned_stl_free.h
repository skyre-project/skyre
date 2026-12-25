// mem_tag_aligned_stl_free.h -- helpers shared by the swarm-h8 reconstructions.
#pragma once
#include <stddef.h>

// Per-thread "allocation tag" dword (retail: module .tls secrel 0x768).
extern "C" __declspec(thread) unsigned h8_tlsAllocTag;

// Scope guard: save the tag, set a new value, restore on exit (gives the -2 EH frame).
struct TagScope {
    unsigned saved;
    __forceinline explicit TagScope(unsigned v) { saved = h8_tlsAllocTag; h8_tlsAllocTag = v; }
    __forceinline ~TagScope() { h8_tlsAllocTag = saved; }
};

// MemoryManager singleton (lazy once-init) + Allocate(size, align, aligned).
struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int  DAT_14369ac98;
extern "C" void  MemoryManager_OneTimeInit(void*, void*);  // 140cde810
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);  // 140cde250

static __forceinline void* MMAlloc(unsigned long long size) {
    if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
    return MemoryManager_Allocate_size_align_aligned(&DAT_14369a810, size, 0, 0);
}

// Raw field access at a byte offset (layouts are recovered from the binary).
template <class T> static __forceinline T& FLD(void* base, unsigned off) { return *(T*)((char*)base + off); }
template <class T> static __forceinline T& FLD(const void* base, unsigned off) { return *(T*)((char*)base + off); }

extern "C" void* MemoryManager_AllocAligned_0ec50(unsigned long long);  // 14010ec50: operator new (throws bad_alloc)
extern "C" void  operator_delete_sized(void*, unsigned long long);  // 1415a743c: operator delete(void*, size_t)
// _invalid_parameter_noinfo_noreturn comes from <stddef.h>/corecrt.h (dllimport, matches retail IAT call)

// MSVC STL aligned-deallocate wrapper (_Adjust_manually_vector_aligned): blocks >= 0x1000
// bytes carry the raw pointer in the 8 bytes before the user pointer.
static __forceinline void StlFree(void* p, unsigned long long bytes) {
    if (bytes >= 0x1000) {
        bytes += 0x27;
        void* raw = ((void**)p)[-1];
        if ((unsigned long long)((char*)p - (char*)raw - 8) > 0x1f)
            _invalid_parameter_noinfo_noreturn();
        p = raw;
    }
    operator_delete_sized(p, bytes);
}
