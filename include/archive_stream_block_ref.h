// archive_stream_block_ref.h -- helpers shared by the bsr3 (BSResource stream) reconstructions.
#pragma once
#include <stddef.h>
#include <intrin.h>

struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int  DAT_14369ac98;
extern "C" void  MemoryManager_OneTimeInit(void*, void*);  // 140cde810
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);  // 140cde250
extern "C" void  BSResource_ArchiveStream_dtor_ca520(void*, unsigned);  // 140eca520: ref-counted block scalar deleting dtor
extern "C" void  BSTSmartPointer_CompareExchange_c6830(void*, void*);  // 140ec6830: snapshot the shared block at this+0x18 into *out

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
static __forceinline void* MMAlloc(unsigned long long size) {
  if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
  return MemoryManager_Allocate_size_align_aligned(&DAT_14369a810, size, 0, 0);
}
// EH-frame guard: nontrivial dtor with no code (reproduces the retail -2 unwind state homing)
struct Guard {
  ~Guard() { _ReadWriteBarrier(); }
};
static __forceinline void AddRef(void* p) { if (p) _InterlockedIncrement((volatile long*)p); }
static __forceinline void ReleaseBlk(void* p) {
  if (p) {
    unsigned o = (unsigned)_InterlockedExchangeAdd((volatile long*)p, -1);
    if (o == 1) BSResource_ArchiveStream_dtor_ca520(p, o);
  }
}
// Holder of a shared stream block reference (refcount at +0).
struct BlkRef {
  void* p;
  ~BlkRef() { ReleaseBlk(p); }
};
}
