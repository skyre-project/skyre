// name: BSResource_DeallocateTagged  // src: GUESS (confidence: medium) (sets TLS alloc tag 0xC, runs once-guarded init, then calls Deallocateblock, false)
// sub_14042c600: cloned from sub_14051ed80 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14042c600: sets TLS tag 0xC around a once-guarded MM call sub_140cde6a0(&mm, p, 0), then restores the tag.
#include "types/Struct_14042a470.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names


namespace {
extern "C" __declspec(thread) unsigned tls_memContext;  // module TLS +0x768

struct TagScope {
    unsigned old;
    explicit TagScope(unsigned v /* src: GUESS (low) */) {
        old = tls_memContext;
        tls_memContext = v;
    }
    ~TagScope() { tls_memContext = old; }
};
}

extern "C" void sub_14042c600(Struct_14042a470* block /* src: GUESS (medium) */) {
    TagScope s /* src: GUESS (medium) */ (0xC);  // RAII: restores the previous alloc tag on exit
    MemoryManager::Instance().Deallocate(block, false);
}
