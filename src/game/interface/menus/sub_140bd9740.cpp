// name: DispatchRequestToTLSManager  // src: GUESS (confidence: low) (reads TLS slot +0x58 for a manager, then forwards request via its vtable slot +0x10)
// sub_140bd9740: TLS-manager vtable dispatch; forwards (mgr, a1, a2 or a1->word8) to mgr->vt[+0x10].
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bd9740_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd9740_request {
    unsigned char _pad_0[0x8];
    unsigned short memSize;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140bd9740_request) == 0x10, "Struct_140bd9740_request layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;

extern "C" long long sub_140bd9740(Struct_140bd9740_request* request /* src: GUESS (low) */, unsigned int requestedId /* src: GUESS (low) */) {
    unsigned int word8;  // src: GUESS (medium) (value at request+8, 0xFFFF means "unset")
    char* mgr;  // src: GUESS (medium) (TLS slot +0x58 holds the manager)
    try {
        word8 = request->memSize;
        mgr = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);
        // 0xFFFF in the request marks the id as unset, so keep the caller's id
        if ((unsigned short)word8 != 0xFFFF)
            requestedId = word8;
        return (*(long long (**)(char*, char*, unsigned int))(*(char**)mgr + 0x10))(mgr, (char*)request, requestedId);
    } catch (...) {
        throw;
    }
}
