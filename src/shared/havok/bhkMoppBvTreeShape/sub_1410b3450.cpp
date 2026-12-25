// name: bhkMoppBvTreeShape::DispatchChildShape  // src: GUESS (confidence: low) (reads TLS context handler, dispatches self through vfunc +0x10 with a stored or argument index)
// Reads the TLS object, then forwards a1 and a 16-bit-or-arg index to its vfunc slot +0x10.
#include <windows.h>
#include "types/bhkMoppBvTreeShape.h"
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a844;

extern "C" long long sub_1410b3450(bhkMoppBvTreeShape* self /* src: GUESS (medium) */, unsigned int argIndex /* src: GUESS (low) */) {
    // 16-bit field at +08 (overlaps _refCount in the header); 0xFFFF means "use argIndex"
    unsigned short shortIndex = *(unsigned short*)&self->_refCount;  // src: GUESS (medium)
    try {
        char* handler = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low)
        unsigned int childIndex = argIndex;  // src: GUESS (medium)
        if (shortIndex != 0xFFFF)
            childIndex = shortIndex;
        return (*(long long (**)(char*, char*, unsigned int))(*(char**)handler + 0x10))(handler, (char*)self, childIndex);
    } catch (...) {
        throw;
    }
}
