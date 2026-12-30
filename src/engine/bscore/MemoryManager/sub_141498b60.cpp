// name: MemoryManager::GetSingleton  // src: GUESS (confidence: low) (lazy static init with TLS-gated guard, atexit teardown registration, returns instance+8)
// sub_141498b60: lazy static accessor (TLS-gated _Init_thread guard + atexit), returns &obj+8
#include "types/Struct_1409bd620.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_141498b60_tlsBase: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141498b60_tlsBase {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
};
}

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
extern "C" int DAT_1421a3cb8;
extern "C" void* DAT_1421a3cb0;

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void AtExit_BSFixedString_41290();  // 141741290

extern "C" void** sub_141498b60(Struct_1409bd620* slot /* src: GUESS (low) */) {
    // Fast path: the slot already caches an instance (or a second cached one).
    Struct_141498b60_cached* cached = (Struct_141498b60_cached*)slot->primaryScript;  // src: GUESS (medium)
    if (cached)
        return (void**)&cached->userEvent;
    cached = (Struct_141498b60_cached*)slot->fallbackScript;
    if (cached)
        return (void**)&cached->userEvent;
    try {
        // Per-thread slot lookup: TLS index -> thread-local block -> init generation.
        unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium)
        char* tlsBase = (char*)__readgsqword(0x58);  // src: GUESS (medium)
        int threadGeneration = ((Struct_141498b60_tlsBase*)(*ARRAY_ELEMENT(char*, tlsBase, tlsIndex)))->initThreadEpoch;  // src: GUESS (low)
        if (BSFixedString_QEmptyString_guard <= threadGeneration)
            return &BSFixedString_QEmptyString_empty;
        crt_Init_thread_header(&BSFixedString_QEmptyString_guard);
        if (BSFixedString_QEmptyString_guard != -1)
            return &BSFixedString_QEmptyString_empty;
        // First initialisation: construct the instance and register its teardown.
        Opaque_141498b60_instance* instance = (Opaque_141498b60_instance*)InputEvent_QUserEvent_7eed0();  // src: GUESS (medium)
        BSFixedString_ctor_b1040(&BSFixedString_QEmptyString_empty, instance);
        crt_atexit((void (*)(void))AtExit_BSFixedString_41290);
        crt_Init_thread_footer(&BSFixedString_QEmptyString_guard);
    } catch (...) {
        throw;
    }
    return &BSFixedString_QEmptyString_empty;
}
