// name: Free  // src: GUESS (confidence: medium) (lazy-inits MemoryManager singleton, then forwards block to MemoryManager::Deallocate with flag 0; ge)
// sub_140ce3eb0 -- MemoryManager singleton lazy init, then tail call sub_140cde6a0(MM, p, 0).
#include "types/MemoryManager.h"
#include "types/Struct_14021eab0.h"
#include "types/Struct_140218000.h"
#include "field_vcall_fixed_strings_ref.h"
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void sub_140ce3eb0(Struct_14021eab0* unused, Struct_140218000* block /* src: GUESS (medium) */) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(block, 0);  // MemoryManager::Deallocate(MM, block, 0)
}
