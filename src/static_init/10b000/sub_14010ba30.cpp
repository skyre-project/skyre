// name: MemoryManager_Allocate  // src: GUESS (confidence: medium) (lazily inits MemoryManager singleton via sub_140cde810, then tail-calls sub_140cde250 with size, ali)
// sub_14010ba30 -- MemoryManager::Allocate(size) convenience wrapper: lazily initialise the
// MemoryManager singleton, then allocate `size` bytes (align 0, unaligned) -- tail call.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
extern "C" MemoryManager DAT_14369a810;
extern "C" int  DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);  // 140cde250

extern "C" void* sub_14010ba30(size_t size) {
  if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
  return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);
}
