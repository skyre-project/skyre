// name: bhkConvexTranslateShape::DispatchWithStoredId  // src: GUESS (confidence: low) (TLS lookup, stored 16-bit id at +8 overrides argument, vtable slot 0x10 call)
// sub_1410ae0f0: TLS-backed dispatch; forwards (this, a1, a2 or stored 16-bit id) to vtable slot 0x10 of TLS object +0x58
#include <windows.h>
#include "types/bhkConvexTranslateShape.h"
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

extern "C" long long sub_1410ae0f0(bhkConvexTranslateShape* self /* src: GUESS (medium) */, unsigned int fallbackId /* src: GUESS (medium) */) {
    try {
        // 16-bit id stored at +8 overrides the caller's id when set (0xFFFF = unset)
        unsigned int storedId = *(unsigned short*)&self->_refCount;  // src: GUESS (medium)
        // per-thread dispatcher object, found through the TLS slot in DAT_14325a844
        char* dispatcher = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low)
        if ((unsigned short)storedId != 0xFFFF)
            fallbackId = storedId;
        return (*(long long (**)(void*, void*, unsigned int))(*(char**)dispatcher + 0x10))(dispatcher, self, fallbackId);
    } catch (...) {
        throw;
    }
}
