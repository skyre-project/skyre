// name: MemoryManager::GetSingleton  // src: GUESS (confidence: low) (lazy static init with TLS-gated guard, atexit teardown registration, returns instance+8)
// sub_141498b60: lazy static accessor (TLS-gated _Init_thread guard + atexit), returns &obj+8
#include "types/Struct_1409bd620.h"
#include "tls_block.h"
#include <windows.h>
#include <intrin.h>
#include "empty_fixed_string.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_141498b60_cached: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141498b60_cached {
    unsigned char _pad_0[0x8];
    unsigned char userEvent[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141498b60_cached) == 0x10, "Struct_141498b60_cached layout");
}

// Opaque_141498b60_instance: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141498b60_instance;

extern "C" unsigned int DAT_14369a278;

extern "C" void** sub_141498b60(Struct_1409bd620* slot /* src: GUESS (low) */) throw(...) {
    // Fast path: the slot already caches an instance (or a second cached one).
    Struct_141498b60_cached* cached = (Struct_141498b60_cached*)slot->primaryScript;  // src: GUESS (medium)
    if (cached)
        return (void**)&cached->userEvent;
    cached = (Struct_141498b60_cached*)slot->fallbackScript;
    if (cached)
        return (void**)&cached->userEvent;
    // Per-thread slot lookup: TLS index -> thread-local block -> init generation.
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium)
    return (void**)SharedEmptyString();
}
