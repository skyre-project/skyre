// name: MemoryManager::AllocTagged49  // src: GUESS (confidence: medium) (allocates via MemoryManager under TLS tag 0x49)
#include "types/MemoryManager.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// Allocates from the MemoryManager under TLS tag 0x49 (scope-guarded save/restore).
extern "C" void* sub_1411b4460(unsigned int size /* src: GUESS (medium) */) {
    unsigned* tlsTagSlot = (unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium)
    TagScope g(tlsTagSlot, 0x49);
    return MemoryManager::Instance().Allocate(size, 0, false);
}
