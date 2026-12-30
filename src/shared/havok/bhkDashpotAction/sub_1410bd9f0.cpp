// name: DispatchRequestViaTlsContext  // src: GUESS (confidence: low) (reads TLS slot, uses request word at +8 or fallback, calls vtbl+0x10)
// sub_1410bd9f0: TLS-object vtable dispatch; picks a1->word8 unless it is 0xFFFF, else a2, then calls obj->vtbl[+0x10](obj, a1, n).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410bd9f0_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410bd9f0_request {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1410bd9f0_request) == 0x10, "Struct_1410bd9f0_request layout");
}

extern "C" unsigned int DAT_14325a844;

extern "C" long long sub_1410bd9f0(Struct_1410bd9f0_request* request /* src: GUESS (low) */, unsigned int fallbackWord /* src: GUESS (low) */) {
    try {
        // word at +8 of the request; 0xFFFF means "use the fallback"
        unsigned int word8 = request->memSizeAndFlags;  // src: GUESS (medium)
        char* obj = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium)
        unsigned int slot = (word8 != 0xFFFF) ? word8 : fallbackWord;  // src: GUESS (low)
        return (*(long long (**)(void*, void*, unsigned int))(*(char**)obj + 0x10))(obj, request, slot);
    } catch (...) {
        throw;
    }
}
