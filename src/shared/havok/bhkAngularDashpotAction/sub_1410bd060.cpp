// name: DispatchRequestViaThreadContext  // src: GUESS (confidence: low) (reads TLS context at +0x58, overrides index from request word +8, forwards via vtbl+0x10; folder mis)
// Fetch TLS object, forward (this, a1, a2 or word at +8 unless 0xFFFF) through vtbl+0x10.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410bd060_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410bd060_request {
    unsigned char _pad_0[0x8];
    unsigned short overrideIndex;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1410bd060_request) == 0x10, "Struct_1410bd060_request layout");
}

extern "C" unsigned int DAT_14325a844;

extern "C" long long sub_1410bd060(Struct_1410bd060_request* request /* src: GUESS (low) */, unsigned int index /* src: GUESS (low) */) {
    try {
        unsigned short overrideIndex = request->overrideIndex;  // src: GUESS (low)
        char* target = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low)
        // 0xFFFF in the request word means "keep the caller's index".
        if (overrideIndex != 0xFFFF)
            index = overrideIndex;
        return (*(long long (**)(void*, void*, unsigned int))(*(char**)target + 0x10))(target, request, index);
    } catch (...) {
        throw;
    }
}
