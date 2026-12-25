// mem_tag_field_vcall.h -- helpers shared by the bsa6 reconstructions.
#pragma once
#include <stddef.h>
#include <intrin.h>

#define F_(T, p, off) (*(T*)((char*)(p) + (off)))
#define VT_(p, off) ((*(void***)(p))[(off) / 8])

// MemoryManager singleton + lazy once-init guard.
struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int  DAT_14369ac98;
extern "C" void  MemoryManager_OneTimeInit(void*, void*);  // 140cde810
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);  // 140cde250

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // +0x768 (canonical shared name)

namespace {
struct TagScope {
  unsigned old;
  TagScope(unsigned v) { old = core1_tlsAllocTag; core1_tlsAllocTag = v; }
  ~TagScope() { core1_tlsAllocTag = old; }
};
}

// per-call EH wrapper: reproduces retail -2 EH frame + a nop after each call (compile -EHs)
#define T_(x) try { x; } catch (...) { throw; }
