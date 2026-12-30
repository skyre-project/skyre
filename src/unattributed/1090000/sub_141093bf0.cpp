// name: ResolveWordIndexThroughTlsContext  // src: GUESS (confidence: low) (reads word at self+8, uses it as index unless 0xFFFF, dispatches via TLS context vtable slot 0x10)
// sub_141093bf0: TLS-resolved virtual dispatch on this->word[+8] (0xFFFF keeps a2).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141093bf0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141093bf0_self {
    unsigned char _pad_0[0x8];
    unsigned short wordValue;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_141093bf0_self) == 0x10, "Struct_141093bf0_self layout");
}
extern "C" unsigned long DAT_14325a844;
extern "C" long long sub_141093bf0(Struct_141093bf0_self* self /* src: GUESS (medium) */, unsigned int index /* src: GUESS (low) */) {
    try {
        unsigned int wordValue = self->wordValue;  // src: GUESS (medium) word at +8
        char* ctx = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low) per-thread context at TLS +0x58
        if ((unsigned short)wordValue != 0xFFFF)
            index = wordValue;
        return (*(long long (**)(void*, void*, unsigned int))(*(char**)ctx + 0x10))(ctx, self, index);
    } catch (...) {
        throw;
    }
}
