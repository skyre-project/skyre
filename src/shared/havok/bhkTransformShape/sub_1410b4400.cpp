// name: bhkTransformShape_DispatchToTLSHandler  // src: GUESS (confidence: low) (reads TLS object's +0x58 handler, forwards record and index through vtable slot 0x10)
// sub_1410b4400: fetch TLS object, call its vtable slot 0x10 with (obj, a1, a2 or word at a1+8)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410b4400_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b4400_record {
    unsigned char _pad_0[0x8];
    unsigned short overrideIndex;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1410b4400_record) == 0x10, "Struct_1410b4400_record layout");
}

extern "C" unsigned int DAT_14325a844;

extern "C" __int64 sub_1410b4400(Struct_1410b4400_record* record /* src: GUESS (low) */, unsigned int index /* src: GUESS (low) */) {
    try {
        unsigned short overrideIndex = record->overrideIndex;  // src: GUESS (low) 16-bit field at +8, 0xFFFF means no override
        char* handler = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low) TLS-held object
        if (overrideIndex != 0xFFFF)
            index = overrideIndex;
        return (*(__int64 (**)(void*, void*, unsigned int))(*(char**)handler + 0x10))(handler, record, index);
    } catch (...) {
        throw;
    }
}
