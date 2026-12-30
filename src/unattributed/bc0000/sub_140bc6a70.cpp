// name: DispatchRequestToTlsContext  // src: GUESS (confidence: low) (reads a TLS-slot context, overrides flags from request+8 unless 0xFFFF, then makes a virtual call on)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bc6a70_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc6a70_request {
    unsigned char _pad_0[0x8];
    unsigned short requestValue;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140bc6a70_request) == 0x10, "Struct_140bc6a70_request layout");
}

extern "C" unsigned int DAT_14325a844;

// Forwards a request to a context object from TLS; a 16-bit field in the request overrides the second argument unless it is 0xFFFF.
extern "C" long long sub_140bc6a70(Struct_140bc6a70_request* request /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */) {
    try {
        unsigned short requestValue = request->requestValue;  // src: GUESS (medium)
        char* context = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium)
        if (requestValue != 0xFFFF)
            flags = requestValue;
        return (*(long long (**)(void*, void*, unsigned int))(*(char**)context + 0x10))(context, request, flags);
    } catch (...) {
        throw;
    }
}
