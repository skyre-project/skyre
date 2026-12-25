// tag_scope_static_init.h -- helpers shared by the game3 reconstructions.
#pragma once
#include <stddef.h>
#include <intrin.h>

// Module TLS +0x768: the allocation-tag word.
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// CRT thread-safe-static epoch (module TLS +0x2a08 in retail).
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void _Init_thread_header(int*);
extern "C" void _Init_thread_footer(int*);
extern "C" int atexit(void (*)(void));

// MemoryManager singleton + lazy once-init guard.
struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int  DAT_14369ac98;
extern "C" void  MemoryManager_OneTimeInit(void*, void*);  // 140cde810: MM singleton lazy init
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);  // 140cde250: MM::Allocate(size, align, aligned)
extern "C" void  MemoryManager_Deallocate_de6a0(void*, void*, int);  // 140cde6a0: MM::Free(p, aligned)

namespace {
// alloc-tag scope, pointer form (retail keeps the TLS slot address and the old value live)
struct TagScopeP {
    unsigned* p;
    unsigned old;
    __forceinline TagScopeP(unsigned v) { p = &core1_tlsAllocTag; old = *p; *p = v; }
    __forceinline ~TagScopeP() { *p = old; }
};
// alloc-tag scope, value form
struct TagScopeV {
    unsigned old;
    __forceinline TagScopeV(unsigned v) { old = core1_tlsAllocTag; core1_tlsAllocTag = v; }
    __forceinline ~TagScopeV() { core1_tlsAllocTag = old; }
};
}
