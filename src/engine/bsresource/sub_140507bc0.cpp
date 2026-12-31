// name: BSResource::DeallocateWithMode  // src: GUESS (confidence: low) (sets TLS slot 0xC around MemoryManager::Deallocate)
#include "mem_context.h"
#include "mem_context.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140507bc0_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140507bc0_block;

extern "C" unsigned int DAT_14369a278;

extern "C" void sub_140507bc0(Opaque_140507bc0_block* block /* src: GUESS (medium) */) {
    // Per-thread slot at TLS block + 0x768 holds the current allocation mode.
    unsigned* allocMode = &tls_memContext;  // src: GUESS (medium) (TLS slot address)
    int savedMode = *allocMode;  // src: GUESS (medium) (value restored on exit or throw)
    try {
        *allocMode = MC_FILE_RESOURCE;
        MemoryManager::Instance().Deallocate(block, false);
    } catch (...) {
        *allocMode = savedMode;
        throw;
    }
    *allocMode = savedMode;
}
