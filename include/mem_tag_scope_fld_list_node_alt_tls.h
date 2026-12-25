// mem_tag_scope_fld_list_node_alt_tls.h -- helpers shared by the swarm-h3 reconstructions.
#pragma once
#include <intrin.h>

// Per-thread "allocation tag" dword: retail keeps it in the module .tls block (secrel
// 0x768); compiling it as a real __declspec(thread) variable reproduces the retail
// codegen (cached TLS-slot address, secrel offset) -- see tricks.md.
extern "C" __declspec(thread) unsigned h3_tlsAllocTag;

// Scope guard: save the tag, set a new value, restore on exit (gives the -2 EH frame).
struct TagScope {
    unsigned saved;
    explicit TagScope(unsigned v) { saved = h3_tlsAllocTag; h3_tlsAllocTag = v; }
    ~TagScope() { h3_tlsAllocTag = saved; }
};

// MemoryManager singleton (lazy once-init) + Allocate(size, align, aligned).
struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int  DAT_14369ac98;
extern "C" void  MemoryManager_OneTimeInit(void*, void*);  // 140cde810
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);  // 140cde250

static inline void* MMAlloc(unsigned long long size) {
    if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
    return MemoryManager_Allocate_size_align_aligned(&DAT_14369a810, size, 0, 0);
}

// Raw field access at a byte offset (layouts are recovered from the binary, not from headers).
template <class T> static inline T& FLD(void* base, unsigned off) { return *(T*)((char*)base + off); }
template <class T> static inline T& FLD(const void* base, unsigned off) { return *(T*)((char*)base + off); }
struct LNode { void* item; LNode* next; };   // BSSimpleList node: {item, next}
