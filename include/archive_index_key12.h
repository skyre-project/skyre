// archive_index_key12.h -- helpers shared by the bsr5 reconstructions (BSResource archive index / header reader).
#pragma once
#include <stddef.h>
#include <intrin.h>
#include <new>

#define F_(T, p, off) (*(T*)((char*)(p) + (off)))

struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int  DAT_14369ac98;
extern "C" void  MemoryManager_OneTimeInit(void*, void*);  // 140cde810
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);  // 140cde250
extern "C" char* DAT_14331b4c0;   // global archive index (tree) singleton; the lookup table lives at +0x10

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // +0x768 (canonical shared name)

namespace {
struct TagScope {
  unsigned old;
  TagScope(unsigned v) { old = core1_tlsAllocTag; core1_tlsAllocTag = v; }
  ~TagScope() { core1_tlsAllocTag = old; }
};
struct K12 { unsigned a, b, c; };
}
