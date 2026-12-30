// name: ThreadLocalDispatch_Vfunc10  // src: GUESS (confidence: low) (fetches per-thread object via TlsGetValue, calls its vtable slot +0x10 with a1 and an id)
// sub_141096fc0: TLS-object vtable dispatch (obj=TLS[+0x58], arg=a1, id = a1->u16[+8] unless 0xFFFF)
#include "global_names.h"  // global names

namespace {
// Struct_141096fc0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141096fc0_a1 {
    unsigned char _pad_0[0x8];
    unsigned short objId;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_141096fc0_a1) == 0x10, "Struct_141096fc0_a1 layout");
}
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

extern "C" __int64 sub_141096fc0(Struct_141096fc0_a1* request /* src: GUESS (low) */, unsigned int argId /* src: GUESS (medium) */) {
    try {
        unsigned int objId = request->objId;  // src: GUESS (medium)
        char* tlsObj = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium)
        // 0xFFFF means "no id", so keep the caller's argument
        if ((unsigned short)objId != 0xFFFF)
            argId = objId;
        return (*(__int64 (**)(void*, __int64, unsigned int))(*(char**)tlsObj + 0x10))(tlsObj, (__int64)request, argId);
    } catch (...) {
        throw;
    }
}
