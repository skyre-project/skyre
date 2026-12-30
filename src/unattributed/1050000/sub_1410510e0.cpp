// name: DispatchThreadLocalRequest  // src: GUESS (confidence: low) (reads TLS context at +0x58, overrides index from request word +8, then calls virtual slot 0x10 on it)
// sub_1410510e0: TLS-resolved virtual dispatch (obj = TLS[+0x58]) with a1, a2 overridden by a1->word[+8] unless 0xFFFF
#include "global_names.h"  // global names

namespace {
// Struct_1410510e0_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410510e0_request {
    unsigned char _pad_0[0x8];
    unsigned short slotIndex;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1410510e0_request) == 0x10, "Struct_1410510e0_request layout");
}
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;

extern "C" __int64 sub_1410510e0(Struct_1410510e0_request* request /* src: GUESS (low) */, unsigned int index /* src: GUESS (low) */) {
    try {
        // word at +8 of the request overrides the index unless it is 0xFFFF (sentinel)
        unsigned short slot = request->slotIndex;  // src: GUESS (medium)
        char* dispatcher = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low)
        if (slot != 0xFFFF)
            index = slot;
        return (*(__int64 (**)(void*, void*, unsigned int))(*(char**)dispatcher + 0x10))(dispatcher, request, index);
    } catch (...) {
        throw;
    }
}
