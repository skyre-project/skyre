// name: Havok_DispatchViaThreadContext  // src: GUESS (confidence: low) (reads per-thread TLS context, calls vtable slot +0x10 with self and a word-overridden slot)
// sub_1410692a0: TLS-manager vtable dispatch (slot +0x10) with word-field override of arg2
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410692a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410692a0_self {
    unsigned char _pad_0[0x8];
    unsigned short fieldWord;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1410692a0_self) == 0x10, "Struct_1410692a0_self layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;

extern "C" __int64 sub_1410692a0(Struct_1410692a0_self* self /* src: GUESS (medium) */, unsigned int slot /* src: GUESS (low) */) {
    try {
        unsigned short fieldWord = self->fieldWord;  // src: GUESS (medium)
        char* tlsManager = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium)
        // 0xFFFF appears to mean "no override", so keep the caller's slot
        if (fieldWord != 0xFFFF)
            slot = fieldWord;
        return (*(__int64 (**)(void*, void*, unsigned int))(*(char**)tlsManager + 0x10))(tlsManager, self, slot);
    } catch (...) {
        throw;
    }
}
