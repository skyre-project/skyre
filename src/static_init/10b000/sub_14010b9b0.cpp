// name: MemoryManager::func  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14010b9b0 -- MemoryManager::GetSingleton(): returns the singleton at DAT_14369a810, running
// the lazy once-init (sub_140cde810) on first use.
#include "global_names.h"  // global names
extern "C" char DAT_14369a810[];
extern "C" int  DAT_14369ac98;
extern "C" void MemoryManager_OneTimeInit(void*, void*);  // 140cde810

extern "C" void* sub_14010b9b0(void) {
  if (MemoryManager_Instance_uiinitFence != 2) {
    char* mm = MemoryManager_Instance_cbuffer;
    MemoryManager_OneTimeInit(mm, &MemoryManager_Instance_uiinitFence);
    return mm;
  }
  return MemoryManager_Instance_cbuffer;
}
