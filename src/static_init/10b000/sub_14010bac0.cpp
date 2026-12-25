// name: MemoryManager_Free  // src: GUESS (confidence: medium) (lazy-inits MemoryManager singleton, then forwards pointer to Deallocate with flag 0)
// sub_14010bac0 -- free(ptr) through the MemoryManager singleton (lazy init guard), sub_140cde6a0(mm, ptr, 0).
// Compile: -EHs with per-call try/catch(...){throw;} wrappers to reproduce the -2 EH frame + nops.
#include "types/MemoryManager.h"
#include "mem_tag_field_vcall.h"
#include "global_names.h"  // global names
struct Opaque_14010bac0_p;
extern "C" void sub_14010bac0(Opaque_14010bac0_p* p) {
  if (MemoryManager_Instance_uiinitFence != 2) { try { MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence); } catch (...) { throw; } }
  try { MemoryManager_Instance_cbuffer.Deallocate(p, 0); } catch (...) { throw; }
}
