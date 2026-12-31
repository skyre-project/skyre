// name: MemoryManager::AllocTaggedBlock0x40  // src: GUESS (confidence: low) (fixed 0x40 alloc under TLS tag 0x33)
// Sets TLS tag 0x33, lazy-inits MM singleton, allocates 0x40 bytes, post-processes, restores tag.
#include "mem_context.h"
#include "types/bhkRigidBody.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" int DAT_14369a278;


namespace {
struct TagScope {
    volatile int* slot;
    int old;
    TagScope(volatile int* s) : slot(s), old(*s) { *s = 0x33; }
    ~TagScope() { *slot = old; }
};
}

extern "C" bhkRigidBody* sub_14105b9a0() {
    // Per-thread block resolved from the TLS index; holds the tag slot at +0x768.
    TagScope tagScope((volatile int*)&tls_memContext);  // src: GUESS (medium)
    bhkRigidBody* block = (bhkRigidBody*)MemoryManager::Instance().Allocate(0x40, 0, false);  // src: GUESS (medium)
    if (block)
        block = block->Construct_14105c530();  // src: GUESS (low)
    return block;  // src: GUESS (low)
}
