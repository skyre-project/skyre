// name: AIProcessList_RunWithThreadContext  // src: GUESS (confidence: low) (sets a per-thread TLS slot, loops over a count-bounded table calling a helper, then clears the slot)
// Sets the TLS +0x9F4 slot from a1->0x14, calls sub_140fee1d0 over a1->8 table, then clears the slot.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14152bbc0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14152bbc0_self {
    void* cullingProcess;                        // 00  src: GUESS (low)
    void* objects;                        // 08  src: GUESS (medium)
    unsigned int objectCount;                 // 10  src: GUESS (medium)
    unsigned int lastResult;                 // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_14152bbc0_self) == 0x18, "Struct_14152bbc0_self layout");
}
extern "C" unsigned int DAT_14369a278;
extern "C" unsigned long BSCullingProcess_ProcessNonRecurse(void*, void*);  // 140fee1d0
extern "C" unsigned int sub_14152bbc0(Struct_14152bbc0_self* self /* src: GUESS (low) */) {
    unsigned int lastResult = self->lastResult;  // src: GUESS (medium)
    // Per-thread slot indexed by DAT_14369a278; holds the value from self+0x14 during the loop.
    unsigned int* tlsSlot = (unsigned int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x9F4);  // src: GUESS (medium)
    *tlsSlot = lastResult;
    if (self->objectCount) {
        unsigned int index = 0;  // src: GUESS (high)
        do {
            lastResult = BSCullingProcess_ProcessNonRecurse(((void**)*(void**)self->objects)[index], self->cullingProcess);  // src: GUESS (low)
            index++;
        } while (index < self->objectCount);
        *tlsSlot = 0;
    } else {
        *tlsSlot = 0;
    }
    return lastResult;  // src: GUESS (low)
}
