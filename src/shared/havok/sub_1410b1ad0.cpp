// name: DispatchWithTlsContext  // src: GUESS (confidence: low) (reads a 0xFFFF-sentinel key from entry+8, fetches TLS context, then makes a virtual call through ctx)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410b1ad0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b1ad0_entry {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1410b1ad0_entry) == 0x10, "Struct_1410b1ad0_entry layout");
}

extern "C" unsigned long DAT_14325a844;

extern "C" long long sub_1410b1ad0(Struct_1410b1ad0_entry* entry /* src: GUESS (low) */, unsigned int index /* src: GUESS (low) */) {
    try {
        // 0xFFFF appears to mean "no override", so keep the caller's index in that case
        unsigned short key = entry->memSizeAndFlags;  // src: GUESS (medium)
        char* ctx = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low)
        if (key != 0xFFFF)
            index = key;
        return (*(long long (**)(void*, void*, unsigned int))(*(char**)ctx + 0x10))(ctx, entry, index);
    } catch (...) {
        throw;
    }
}
