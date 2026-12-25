// name: MemoryManager::Allocate  // src: GUESS (confidence: medium) (single-line wrapper forwarding size to MMAlloc with zero alignment; the source comment calls it an a)
// sub_14010b9f0 -- MemoryManager::Allocate(size) convenience wrapper (align 0, aligned 0),
// with the MM lazy-singleton guard. Tail-calls the allocator.
#include "mem_tag_scope_local_tls.h"

extern "C" void* sub_14010b9f0(size_t size) {
    return MMAlloc(size);
}
