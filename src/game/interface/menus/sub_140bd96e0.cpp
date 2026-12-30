// name: MenuDispatch_TlsVirtualWithFieldOverride  // src: GUESS (confidence: low) (fetches TLS object, calls vtable slot 0x10 with a 16-bit field override; no named callers)
// sub_140bd96e0: TLS-object vtable dispatch with a 16-bit override of the second argument (EH frame via rethrow).
#include "global_names.h"  // global names

namespace {
// Struct_140bd96e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd96e0_self {
    unsigned char _pad_0[0x8];
    unsigned short fieldValue;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140bd96e0_self) == 0x10, "Struct_140bd96e0_self layout");
}
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;

extern "C" long long sub_140bd96e0(Struct_140bd96e0_self* self /* src: GUESS (medium) */, unsigned int argOverride /* src: GUESS (low) */) {
    try {
        // 16-bit field at self+8 overrides the second argument unless it is 0xFFFF
        unsigned int fieldValue = self->fieldValue;  // src: GUESS (medium)
        char* tlsObj = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium)
        if ((unsigned short)fieldValue != 0xFFFF)
            argOverride = fieldValue;
        return (*(long long (**)(void*, void*, unsigned int))(*(char**)tlsObj + 0x10))(tlsObj, self, argOverride);
    } catch (...) {
        throw;
    }
}
