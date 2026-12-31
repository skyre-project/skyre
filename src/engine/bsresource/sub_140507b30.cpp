// name: BSResourceFreeTagged  // src: GUESS (confidence: medium) (sets a TLS tag to 0xC, calls MemoryManager::Deallocate on p, restores tag)
// sub_140507b30: sets TLS tag word to 0xC around a guarded MM call of sub_140cde6a0(singleton, p, false), then restores it.
#include "mem_context.h"
#include "types/Struct_140506d40.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned DAT_14369a278;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *slot = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" void sub_140507b30(Struct_140506d40* mem /* src: GUESS (medium) */) {
    // tag is restored by TagScope's destructor on exit
    TagScope scope(&tls_memContext, 0xC);  // src: GUESS (medium) restores old tag on exit
    MemoryManager::Instance().Deallocate(mem, false);
}
