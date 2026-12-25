// name: BSResource::EntryDB<ScaleformFile::DBTraits>::DoFlushLoads  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of BSResource::IEntryDB; 5 of 5 other sourced functions in this slot have the name)
// sub_1411764e0: builds {a1+0xD0, a2} record, calls sub_141174690(a1+0x130, rec, ...), returns 0 dword.
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1411764e0_recordBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411764e0_recordBase {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x8];  // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411764e0_recordBase) == 0x68, "Struct_1411764e0_recordBase layout");
}

namespace {
// Struct_1411764e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411764e0_self {
    unsigned char _pad_0[0xD0];
    unsigned char unkD0[0x8];  // D0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411764e0_self) == 0xD8, "Struct_1411764e0_self layout");
}
extern "C" void sub_141174690(void*, void*, void*);
extern "C" unsigned int sub_1411764e0(Struct_1411764e0_self* self /* src: GUESS (medium) */, s64 matchKey /* src: GUESS (low) */) {
    Struct_1411764e0_recordBase* recordBase = (Struct_1411764e0_recordBase*)&self->unkD0;  // src: GUESS (medium)
    // ONE 0x18 object {p, q, count @+0x10}: sub_141174690 increments the count, which is returned
    struct {
        __int64 p[2];
        unsigned int n;
    } record;  // src: GUESS (medium)
    __int64(&recordPtrs)[2] = record.p;  // src: GUESS (medium)
    volatile unsigned int& count = record.n;  // src: GUESS (medium)
    count = 0;
    recordPtrs[1] = matchKey;
    recordPtrs[0] = (__int64)recordBase;
    sub_141174690(&recordBase->unk60, &record, (char*)_AddressOfReturnAddress() + 8);
    return count;  // src: GUESS (low)
}
