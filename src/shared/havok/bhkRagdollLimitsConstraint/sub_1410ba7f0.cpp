// name: bhkRagdollLimitsConstraint::DispatchToTlsHandler  // src: GUESS (confidence: low) (reads 16-bit field at +8, 0xFFFF sentinel override, TLS object vtable slot +0x10 call)
// Reads a 16-bit field from a1, fetches the TLS-held object, and dispatches its vtable slot +0x10.
#include <windows.h>
#include "types/bhkRagdollLimitsConstraint.h"
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a844;

extern "C" long long sub_1410ba7f0(bhkRagdollLimitsConstraint* self /* src: GUESS (low) */, unsigned int argFallback /* src: GUESS (low) */) {
    try {
        unsigned int fieldValue = *(unsigned short*)&self->_refCount;  // src: GUESS (medium) 16-bit field at +8
        void* target = *(void**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low) TLS object's +0x58 pointer
        // 0xFFFF means "no override", so keep the caller's argument
        if ((unsigned short)fieldValue != 0xFFFF)
            argFallback = fieldValue;
        // Dispatch through the TLS object's vtable slot +0x10 (no header for this type yet)
        return (*(long long (**)(void*, void*, unsigned int))(*(char**)target + 0x10))(target, self, argFallback);
    } catch (...) {
        throw;
    }
}
