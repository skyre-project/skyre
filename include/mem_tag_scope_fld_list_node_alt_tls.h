// mem_tag_scope_fld_list_node_alt_tls.h -- helpers shared by the swarm-h3 reconstructions.
#pragma once
#include "types/MemoryManager.h"
#include <intrin.h>

// Per-thread "allocation tag" dword: retail keeps it in the module .tls block (secrel
// 0x768); compiling it as a real __declspec(thread) variable reproduces the retail
// codegen (cached TLS-slot address, secrel offset) -- see tricks.md.
extern "C" __declspec(thread) unsigned tls_memContext;

// Scope guard: save the tag, set a new value, restore on exit (gives the -2 EH frame).
struct TagScope {
    unsigned saved;
    explicit TagScope(unsigned v) { saved = tls_memContext; tls_memContext = v; }
    ~TagScope() { tls_memContext = saved; }
};

// MemoryManager singleton (lazy once-init) + Allocate(size, align, aligned).

static inline void* MMAlloc(unsigned long long size) {
    return MemoryManager::Instance().Allocate(size, 0, 0);
}

// Raw field access at a byte offset (layouts are recovered from the binary, not from headers).
template <class T> static inline T& FLD(void* base, unsigned off) { return *(T*)((char*)base + off); }
template <class T> static inline T& FLD(const void* base, unsigned off) { return *(T*)((char*)base + off); }
struct LNode { void* item; LNode* next; };   // BSSimpleList node: {item, next}
