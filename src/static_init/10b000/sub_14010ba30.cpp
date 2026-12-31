// name: MemoryManager_Allocate  // src: GUESS (confidence: medium) (lazily inits MemoryManager singleton via sub_140cde810, then tail-calls sub_140cde250 with size, ali)
// sub_14010ba30 -- MemoryManager::Allocate(size) convenience wrapper: lazily initialise the
// MemoryManager singleton, then allocate `size` bytes (align 0, unaligned) -- tail call.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

extern "C" void* sub_14010ba30(size_t size) {
  return MemoryManager::Instance().Allocate(size, 0, 0);
}
