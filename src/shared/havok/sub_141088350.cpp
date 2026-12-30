// name: Havok_DispatchViaThreadContext  // src: GUESS (confidence: low) (reads 16-bit key at +8, fetches per-thread context via TlsGetValue, then calls a vtable slot on it)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141088350_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141088350_self {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_141088350_self) == 0x10, "Struct_141088350_self layout");
}

extern "C" unsigned int DAT_14325a844;

extern "C" long long sub_141088350(Struct_141088350_self* self /* src: GUESS (low) */, unsigned int fallbackKey /* src: GUESS (low) */) {
    try {
        unsigned int key = self->memSizeAndFlags;  // src: GUESS (low) 16-bit field at +8
        void* handler = *(void**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low) per-thread context slot
        // 0xFFFF appears to mean "no key set", so keep the caller's fallback value
        if ((unsigned short)key != 0xFFFF)
            fallbackKey = key;
        return (*(long long (**)(void*, void*, unsigned int))(*(char**)handler + 0x10))(handler, self, fallbackKey);
    } catch (...) {
        throw;
    }
}
