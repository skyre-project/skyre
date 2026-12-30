// name: ForwardToThreadLocalHandler  // src: GUESS (confidence: low) (reads field id at a1+8, fetches per-thread object via TlsGetValue+0x58, dispatches vfunc+0x10 with a)
// sub_1410b59f0: TLS-block vtable dispatch; forwards (obj,request,field-or-fallback) to vfunc+0x10.
#include "global_names.h"  // global names

namespace {
// Struct_1410b59f0_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b59f0_request {
    unsigned char _pad_0[0x8];
    unsigned short fieldId;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1410b59f0_request) == 0x10, "Struct_1410b59f0_request layout");
}
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

extern "C" __int64 sub_1410b59f0(Struct_1410b59f0_request* request /* src: GUESS (low) */, unsigned int fallbackField /* src: GUESS (low) */) {
    try {
        // Field id stored at +8 of the request; 0xFFFF means "use the caller's fallbackField".
        unsigned int fieldId = request->fieldId;  // src: GUESS (medium)
        // Per-thread object lives at +0x58 of the TLS block.
        char* tlsObj = (char*)*(void**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium)
        if ((unsigned short)fieldId != 0xFFFF)
            fallbackField = fieldId;
        return (*(__int64 (**)(char*, __int64, unsigned int))(*(char**)tlsObj + 0x10))(tlsObj, (__int64)request, fallbackField);
    } catch (...) {
        throw;
    }
}
