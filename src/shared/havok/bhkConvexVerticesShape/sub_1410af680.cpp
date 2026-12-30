// name: hkReferencedObject::operator delete  // src: GUESS (confidence: medium) (frees through the thread's Havok heap with the size at +8, or the given one when that is 0xFFFF)
// sub_1410af680: TLS-context vtable dispatch; uses a1+8 (u16) as index unless 0xFFFF, else a2.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410af680_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410af680_obj {
    unsigned char _pad_0[0x8];
    unsigned short index;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1410af680_obj) == 0x10, "Struct_1410af680_obj layout");
}

extern "C" unsigned long DAT_14325a844;

extern "C" __int64 sub_1410af680(Struct_1410af680_obj* obj /* src: GUESS (medium) */, unsigned int argIndex /* src: GUESS (medium) */) {
    try {
        unsigned int index = obj->index;  // src: GUESS (medium) u16 index stored at +8
        char* ctx = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium) per-thread context
        // A 0xFFFF index means "no index stored", so fall back to the caller's argument.
        if ((unsigned short)index != 0xFFFF)
            argIndex = index;
        // Dispatch through slot 2 (offset 0x10) of the context's vtable.
        return (*(__int64 (**)(char*, char*, unsigned int))(*(char**)ctx + 0x10))(ctx, (char*)obj, argIndex);
    } catch (...) {
        throw;
    }
}
