// name: Havok_DispatchVirtualWithTlsContext  // src: GUESS (confidence: low) (reads TLS context object, applies 0xFFFF override to argument, calls virtual slot 0x10)
// sub_141093100: TLS-object virtual dispatch with 16-bit override of arg2
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141093100_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141093100_self {
    unsigned char _pad_0[0x8];
    unsigned short fieldValue;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_141093100_self) == 0x10, "Struct_141093100_self layout");
}

extern "C" unsigned long DAT_14325a844;

extern "C" __int64 sub_141093100(Struct_141093100_self* self /* src: GUESS (medium) */, unsigned int argValue /* src: GUESS (low) */) {
    try {
        // 0xFFFF in the stored field appears to mean "no override", so the argument is kept
        unsigned int fieldValue = self->fieldValue;  // src: GUESS (medium)
        char* tlsObj = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low)
        if ((unsigned short)fieldValue != 0xFFFF)
            argValue = fieldValue;
        return (*(__int64 (**)(char*, char*, unsigned int))(*(char**)tlsObj + 0x10))(tlsObj, (char*)self, argValue);
    } catch (...) {
        throw;
    }
}
