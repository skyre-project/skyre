// name: UIMessageDispatch_Forward  // src: GUESS (confidence: low) (reads u16 index at +8 with 0xFFFF fallback, fetches TLS object, dispatches vtable slot 0x10)
// Reads u16 at a1+8 (0xFFFF = keep a2), fetches TLS object +0x58 and dispatches vtbl[+0x10](obj, a1, idx).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1402f8640_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402f8640_request {
    unsigned char _pad_0[0x8];
    unsigned short requestIndex;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1402f8640_request) == 0x10, "Struct_1402f8640_request layout");
}

extern "C" DWORD DAT_14325a844;

extern "C" long long sub_1402f8640(Struct_1402f8640_request* request /* src: GUESS (low) */, unsigned int fallbackIndex /* src: GUESS (medium) */) {
    try {
        unsigned short requestIndex = request->requestIndex;  // src: GUESS (medium)
        char* obj = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low)
        if (requestIndex != 0xFFFF)  // 0xFFFF means "no index given, use fallback"
            fallbackIndex = requestIndex;
        return (*(long long (**)(void*, void*, unsigned int))(*(char**)obj + 0x10))(obj, request, fallbackIndex);
    } catch (...) {
        throw;
    }
}
