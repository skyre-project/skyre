// name: MemoryManager_DeallocateTagged  // src: GUESS (confidence: medium) (sets TLS alloc tag 0xC, ensures MM init, then calls Deallocateblock)
// sub_141175f80: cloned from sub_14051ed80 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_141175f80: sets TLS tag 0xC around a once-guarded MM call sub_140cde6a0(&mm, p, 0), then restores the tag.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_141175f80_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141175f80_block;


namespace {
extern "C" __declspec(thread) unsigned tls_memContext;  // module TLS +0x768

struct TagScope {
    unsigned old;
    explicit TagScope(unsigned v) {
        old = tls_memContext;
        tls_memContext = v;
    }
    ~TagScope() { tls_memContext = old; }
};
}

extern "C" void sub_141175f80(Opaque_141175f80_block* block /* src: GUESS (medium) */) {
    // Tag 0xC is held for the duration of the free; restored by the scope destructor.
    TagScope s(0xC);  // src: GUESS (low)
    MemoryManager::Instance().Deallocate(block, false);
}
