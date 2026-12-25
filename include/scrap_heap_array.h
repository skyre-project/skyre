// scrap_heap_array.h -- helpers shared by the core9 reconstructions.
#pragma once
typedef unsigned long long u64;

// MemoryManager singleton + lazy once-init guard, per-thread ScrapHeap getter / allocator / free.
struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int  DAT_14369ac98;
extern "C" void  MemoryManager_OneTimeInit(void*, void*);  // 140cde810: MM singleton init
extern "C" void* MemoryManager_GetThreadScrapHeap_dd7e0(void*, const char*);  // 140cdd7e0: get calling thread's ScrapHeap
extern "C" void* ScrapHeap_Allocate(void* heap, u64 size, u64 align);  // 140cdf660: ScrapHeap::Allocate
extern "C" void  ScrapHeap_Deallocate(void* heap, void* p);  // 140cdfc60: ScrapHeap::Free
extern "C" int   crt_memmove_s_0c1d0(void* dst, u64 dstSize, const void* src, u64 count);  // 14010c1d0: memcpy_s

// BSScrapArray-style header: +0 ScrapHeap*, +8 data, +0x10 capacity (elements).
struct ScrapArr { void* heap; void* data; unsigned cap; };
