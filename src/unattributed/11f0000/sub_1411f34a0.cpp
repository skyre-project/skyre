// name: CallSubobjectVirtualWithTLSFlag  // src: GUESS (confidence: low) (sets a thread-local flag to 7, calls vtable+8 on owner subobject +0x50 or +0x870, restores flag)
// sub_1411f34a0: cloned from sub_1411f3510 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1411f34a0: TLS-tagged virtual call on *a1 subobject (+0x50 if a3 else +0x870), returns true.
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;

extern "C" char sub_1411f34a0(s64* owner /* src: GUESS (medium) */, long long unusedArg /* src: GUESS (low) */, char useAltSubobject /* src: GUESS (medium) */) {
    unsigned* tlsFlag;  // src: GUESS (medium) flag at +0x768 of the thread-local object
    unsigned savedFlag;  // src: GUESS (medium) value to restore after the call
    long long subobj;  // src: GUESS (medium) subobject pointer passed to the virtual call
    try {
        unsigned tlsSlot = g_tls_index;  // src: GUESS (medium) index into the TLS array
        tlsFlag = (unsigned*)(*(char**)((char*)__readgsqword(0x58) + tlsSlot * 8) + 0x768);
        savedFlag = *tlsFlag;
        // mark this thread as inside the call so the callee can see the flag
        *tlsFlag = 7;
        subobj = *owner;
        if (useAltSubobject)
            subobj += 0x50;
        else
            subobj += 0x870;
        (*(void (**)(void*))(*(char**)subobj + 8))((void*)subobj);
        *tlsFlag = savedFlag;
    } catch (...) {
        throw;
    }
    return 1;
}
