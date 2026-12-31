// name: bhkCapsuleShape::Create  // src: GUESS (confidence: low) (allocates 0x28 bytes via MemoryManager, passes block to an init helper, returns it)
// sub_1410883f0: sets TLS tag word +0x768 to 0x35 for the duration of an MM alloc (0x28) + init, then restores it.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "types/bhkCapsuleShape.h"

extern "C" unsigned int DAT_14369a278;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;


namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s, int tag) : slot(s), old(*s) { *s = tag; }
    ~TagScope() { *slot = old; }
};
}

extern "C" bhkCapsuleShape* sub_1410883f0() {
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) (per-thread TLS block)
    TagScope tagScope((int*)&tlsBase->memContext, 0x35);  // src: GUESS (high) (RAII restore of tag word)
    bhkCapsuleShape* block = (bhkCapsuleShape*)MemoryManager::Instance().Allocate(0x28, 0, 0);  // src: GUESS (medium) (0x28-byte allocation, matches bhkCapsuleShape size)
    if (block)
        block = block->Construct_141089080();  // src: GUESS (low)
    return block;  // src: GUESS (low)
}
