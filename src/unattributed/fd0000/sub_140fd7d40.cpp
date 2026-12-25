// name: MemoryManager::DeallocateTagged  // src: GUESS (confidence: medium) (sets a TLS tag word, runs once-init, calls MemoryManager::Deallocate with the pointer, restores tag)
// sub_140fd7d40: set TLS tag word (+0x768) to 0xC around a once-guarded init and a mm call, then restore.
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140fd7d40_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fd7d40_p;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;

extern "C" void sub_140fd7d40(Opaque_140fd7d40_p* p /* src: GUESS (low) */) {
    int* tlsTag;  // src: GUESS (medium) TLS slot word at +0x768, set to 0xC during the call
    int savedTag;  // src: GUESS (high) previous value of the tag, restored on exit and on throw
    tlsTag = (int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);
    savedTag = *tlsTag;
    *tlsTag = 0xC;
    try {
        // run the one-time init only until the guard word reaches 2
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    } catch (...) {
        // restore the tag before rethrowing so the caller sees the old value
        *tlsTag = savedTag;
        throw;
    }
    *tlsTag = savedTag;
}
