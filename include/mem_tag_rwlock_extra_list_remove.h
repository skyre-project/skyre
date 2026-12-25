// mem_tag_rwlock_extra_list_remove.h -- helpers shared by the bsa27 reconstructions.
#pragma once
struct MemoryManager; extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void MemoryManager_OneTimeInit(void*, void*);  // 140cde810
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);  // 140cde250
extern "C" void BSReadWriteLock_LockForWrite(void*);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void*);  // 140ce3520
extern "C" void* BaseExtraList_GetExtraByType(void*, int);  // 14017e840
extern "C" void ExtraDataList_Add(void*, void*);  // 14017e0e0
extern "C" void BaseExtraList_RemoveExtraByType(void*, int);  // 14017f8b0
extern "C" void ExtraDataList_RemoveExtra(void*, void*, bool);  // 14017fa30

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768 (canonical shared name)

namespace {
static __forceinline void* MMAlloc(unsigned long long size) {
  if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
  return MemoryManager_Allocate_size_align_aligned(&DAT_14369a810, size, 0, 0);
}
struct TagScope {
  unsigned old;
  __forceinline TagScope(unsigned v) { old = core1_tlsAllocTag; core1_tlsAllocTag = v; }
  __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
// extra-data-list lock (list+0x18): acquire sub_140ce32d0, release sub_140ce3520
struct ListLock {
  void* p;
  __forceinline ListLock(void* q) : p(q) { BSReadWriteLock_LockForWrite(p); }
  __forceinline ~ListLock() { if (p) BSReadWriteLock_UnlockForWrite(p); }
};
}
