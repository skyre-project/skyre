// name: ResolveRecordIndexAndDispatch  // src: GUESS (confidence: low) (reads u16 slot at record+8 with 0xFFFF sentinel, fetches TLS manager, virtual-calls slot 2 with inde)
// sub_1403fe320: reads word at a1+8 (0xFFFF = use a2), fetches TLS object +0x58, virtual-calls slot 2.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403fe320_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403fe320_record {
    unsigned char _pad_0[0x8];
    unsigned short slotIndex;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1403fe320_record) == 0x10, "Struct_1403fe320_record layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;

extern "C" __int64 sub_1403fe320(Struct_1403fe320_record* record /* src: GUESS (low) */, unsigned int defaultIndex /* src: GUESS (low) */) {
    try {
        unsigned short slot = record->slotIndex;  // src: GUESS (medium) 0xFFFF means "no slot"
        char* obj = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low) TLS-held manager, type not in headers
        unsigned int resolvedIndex = defaultIndex;  // src: GUESS (medium) falls back to the caller's index
        if (slot != 0xFFFF)
            resolvedIndex = slot;
        return (*(__int64 (**)(void*, void*, unsigned int))(*(char**)obj + 0x10))(obj, record, resolvedIndex);
    } catch (...) {
        throw;
    }
}
