// name: MenuManager::DispatchRefIdCommand  // src: GUESS (confidence: low) (reads u16 id at +8 with 0xFFFF sentinel, fetches TLS context, dispatches a vfunc with the id)
// Reads u16 at a1+8, fetches TLS object (+0x58), dispatches vfunc+0x10 with (obj, a1, (u16!=0xFFFF)?u16:a2).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14108fe10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108fe10_self {
    unsigned char _pad_0[0x8];
    unsigned short refId;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_14108fe10_self) == 0x10, "Struct_14108fe10_self layout");
}

extern "C" unsigned long DAT_14325a844;

extern "C" long long sub_14108fe10(Struct_14108fe10_self* self /* src: GUESS (medium) */, unsigned int fallback /* src: GUESS (low) */) {
    try {
        unsigned short refId = self->refId;  // src: GUESS (medium) u16 at +8
        char* ctx = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium) TLS context object
        unsigned int key = (refId != 0xFFFF) ? (unsigned int)refId : fallback;  // src: GUESS (low) 0xFFFF means "no id"
        return (*(long long (**)(void*, void*, unsigned int))(*(char**)ctx + 0x10))(ctx, self, key);
    } catch (...) {
        throw;
    }
}
