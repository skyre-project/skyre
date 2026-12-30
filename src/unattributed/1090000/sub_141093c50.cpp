// name: DispatchRequestViaTLSContext  // src: GUESS (confidence: low) (reads a 16-bit slot from req+8, fetches a TLS-keyed context, and virtual-calls its slot +0x10 with t)
// sub_141093c50: TLS-object virtual dispatch keyed by a 16-bit index at a1+8 (0xFFFF = use a2)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141093c50_req: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141093c50_req {
    unsigned char _pad_0[0x8];
    unsigned short memSize;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_141093c50_req) == 0x10, "Struct_141093c50_req layout");
}

extern "C" unsigned long DAT_14325a844;

extern "C" long long sub_141093c50(Struct_141093c50_req* req /* src: GUESS (low) */, unsigned int fallbackIndex /* src: GUESS (medium) */) {
    try {
        unsigned int slot = req->memSize;  // src: GUESS (medium)
        char* tlsObj = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium)
        // 0xFFFF in the 16-bit slot means "no slot, use the caller's index"
        unsigned int index = (slot != 0xFFFF) ? slot : fallbackIndex;  // src: GUESS (medium)
        return (*(long long (**)(void*, long long, unsigned int))(*(char**)tlsObj + 0x10))(tlsObj, (long long)req, index);
    } catch (...) {
        throw;
    }
}
