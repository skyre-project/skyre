// name: MemoryManager::AllocTagged49  // src: GUESS (confidence: medium) (allocates via MemoryManager under TLS tag 0x49)
#include "mem_context.h"
#include "mem_context.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" unsigned int DAT_14369a278;

// Allocates from the MemoryManager under TLS tag 0x49 (scope-guarded save/restore).
extern "C" void* sub_1411b4460(unsigned int size /* src: GUESS (medium) */) {
    AutoMemContext g(MC_UI_MOVIE);
    return MemoryManager::Instance().Allocate(size, 0, false);
}
