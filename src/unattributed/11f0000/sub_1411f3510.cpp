// name: ExecuteWithThreadStateOverride  // src: GUESS (confidence: low) (saves TLS thread-state word, sets it to 7, calls a virtual slot on a subobject at +0x50/+0x870, then)
// sub_1411f3510: TLS-tagged virtual call on *a1 subobject (+0x50 if a3 else +0x870), returns true.
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;

extern "C" char sub_1411f3510(s64* subobjPtr /* src: GUESS (low) */, long long reserved /* src: GUESS (low) */, char useAltOffset /* src: GUESS (medium) */) {
    unsigned* threadState;  // src: GUESS (low)
    unsigned savedState;  // src: GUESS (medium)
    long long obj;  // src: GUESS (medium)
    try {
        // TLS slot index selects this thread's data block.
        unsigned tlsIndex = g_tls_index;  // src: GUESS (medium)
        // Per-thread state word at +0x768 in the TLS block; overridden to 7 for the call.
        threadState = (unsigned*)(*(char**)((char*)__readgsqword(0x58) + tlsIndex * 8) + 0x768);
        savedState = *threadState;
        *threadState = 7;
        obj = *subobjPtr;
        if (useAltOffset)
            obj += 0x50;
        else
            obj += 0x870;
        // Virtual slot 1 on the selected subobject.
        (*(void (**)(void*))(*(char**)obj + 8))((void*)obj);
        *threadState = savedState;
    } catch (...) {
        throw;
    }
    return 1;
}
