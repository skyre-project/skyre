// name: MemoryManager::Allocate  // src: GUESS (confidence: medium) (thin size-only wrapper forwarding to MemoryManager allocator sub_140cde250; callers are buffer-alloc)
// sub_140121170 -- MemoryManager::Allocate(size): lazily initialise the singleton, then
// tail-call the allocator sub_140cde250(mm, size, 0, 0).
#include "mem_tag_ref20_spin_guards.h"
extern "C" void* sub_140121170(size_t size) {
  return MMAlloc18(size);
}
