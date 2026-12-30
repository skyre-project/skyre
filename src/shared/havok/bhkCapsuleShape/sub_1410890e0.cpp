// name: DispatchRecordToTLSManager  // src: GUESS (confidence: low) (fetches a TLS-held manager, uses record's 16-bit id unless 0xFFFF, dispatches a vtable slot)
// Fetches the TLS-held manager and dispatches vtable+0x10 with the record's 16-bit id (or a2 if 0xFFFF).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410890e0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410890e0_record {
    unsigned char _pad_0[0x8];
    unsigned short recordId;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1410890e0_record) == 0x10, "Struct_1410890e0_record layout");
}

extern "C" unsigned long DAT_14325a844;

extern "C" __int64 sub_1410890e0(Struct_1410890e0_record* record /* src: GUESS (medium) */, unsigned int id /* src: GUESS (medium) */) {
    try {
        // 0xFFFF means the record carries no id of its own, so the caller's id is used.
        unsigned short recordId = record->recordId;  // src: GUESS (medium)
        char* mgr = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium)
        if (recordId != 0xFFFF)
            id = recordId;
        return (*(__int64 (**)(char*, void*, unsigned int))(*(char**)mgr + 0x10))(mgr, record, id);
    } catch (...) {
        throw;
    }
}
