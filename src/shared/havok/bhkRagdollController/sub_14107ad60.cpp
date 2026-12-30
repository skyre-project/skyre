// name: bhkRagdollController_DispatchSizedRecord  // src: GUESS (confidence: low) (reads 16-bit size at record+8, 0xFFFF sentinel override, TLS object vtable slot +0x10 dispatch)
// sub_14107ad60: TLS-object vtable dispatch at slot +0x10, with a 0xFFFF-sentinel size override.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14107ad60_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14107ad60_record {
    unsigned char _pad_0[0x8];
    unsigned short recSize;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_14107ad60_record) == 0x10, "Struct_14107ad60_record layout");
}

extern "C" unsigned int DAT_14325a844;

extern "C" __int64 sub_14107ad60(Struct_14107ad60_record* record /* src: GUESS (low) */, unsigned int size /* src: GUESS (low) */) {
    try {
        unsigned int recSize = record->recSize;  // src: GUESS (medium) 16-bit size field at +8
        char* dispatcher = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low) object from TLS slot
        // 0xFFFF in the record means "no size"; keep the caller's size in that case.
        if ((unsigned short)recSize != 0xFFFF)
            size = recSize;
        // vtable slot 2 (+0x10); receiver's class is not known from the headers
        return (*(__int64 (**)(void*, void*, unsigned int))(*(char**)dispatcher + 0x10))(dispatcher, record, size);
    } catch (...) {
        throw;
    }
}
