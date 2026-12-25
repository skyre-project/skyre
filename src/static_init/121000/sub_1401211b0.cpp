// name: MemoryManager::Free  // src: GUESS (confidence: low) (lazily inits the MemoryManager singleton, then forwards two pointer args with zero flags to MemoryMa)
// sub_1401211b0 -- memory-manager free/realloc forward under lazily-initialised singleton.
#include "types/MemoryManager.h"
#include "mem_tag_vcall_ref_rwlock_guards.h"
#include "global_names.h"  // global names
struct Opaque_1401211b0_p1;
struct Opaque_1401211b0_p2;
extern "C" long long MemoryManager_func_de4a0(void*, void*, void*, int, char);  // 140cde4a0
extern "C" long long sub_1401211b0(Opaque_1401211b0_p1* p1, Opaque_1401211b0_p2* p2) {
  if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
  return MemoryManager_func_de4a0(&MemoryManager_Instance_cbuffer, p1, p2, 0, 0);
}
