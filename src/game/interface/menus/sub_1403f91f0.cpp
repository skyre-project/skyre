// name: MenuDispatchRecordToThreadHandler  // src: GUESS (confidence: low) (reads TLS object +0x58, calls its vtable slot +0x10 with record and selector word at +8)
// Dispatches vtable[+0x10] on the TLS object (+0x58) with the word at a1+8 as the selector (or a2 if 0xFFFF).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403f91f0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f91f0_record {
    unsigned char _pad_0[0x8];
    unsigned short recordSelector;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1403f91f0_record) == 0x10, "Struct_1403f91f0_record layout");
}

extern "C" unsigned long DAT_14325a844;

extern "C" long long sub_1403f91f0(Struct_1403f91f0_record* record /* src: GUESS (medium) */, unsigned int fallbackSelector /* src: GUESS (medium) */) {
    try {
        unsigned int recordSelector = record->recordSelector;  // src: GUESS (medium) word at +8 of the record
        char* dispatcher = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium) per-thread object at TLS +0x58
        if ((unsigned short)recordSelector != 0xFFFF)
            fallbackSelector = recordSelector;
        return (*(long long (**)(void*, void*, unsigned int))(*(char**)dispatcher + 0x10))(dispatcher, record, fallbackSelector);
    } catch (...) {
        throw;
    }
}
