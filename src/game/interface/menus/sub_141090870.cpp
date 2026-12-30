// name: DispatchWithObjectTag  // src: GUESS (confidence: low) (reads a 16-bit tag at object+8 that overrides argTag unless 0xFFFF, then makes a vfunc+0x10 call on )
// sub_141090870: TLS-looked-up object vfunc+0x10 dispatch with 16-bit tag override of arg2
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141090870_object: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141090870_object {
    unsigned char _pad_0[0x8];
    unsigned short objectTag;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_141090870_object) == 0x10, "Struct_141090870_object layout");
}

extern "C" unsigned int DAT_14325a844;

extern "C" __int64 sub_141090870(Struct_141090870_object* object /* src: GUESS (low) */, unsigned int argTag /* src: GUESS (medium) */) {
    try {
        // 16-bit tag stored on the object overrides the caller's tag unless it is 0xFFFF
        unsigned int objectTag = object->objectTag;  // src: GUESS (medium)
        char* dispatcher = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low)
        if ((unsigned short)objectTag != 0xFFFF)
            argTag = objectTag;
        return (*(__int64 (**)(void*, void*, unsigned int))(*(char**)dispatcher + 0x10))(dispatcher, object, argTag);
    } catch (...) {
        throw;
    }
}
