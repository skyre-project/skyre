// name: BSTArray<ObjectListItem,BSTArrayHeapAllocator>::DestructItems  // src: FO4_PDB (?DestructItems@?$BSTArray@VObjectListItem@@VBSTArrayHeapAllocator@@@@AEAAXII@Z, best candidate within its source file (tools: small pool), confidence: low: score 16.3, 10.0 above the next one)
#include "skd_ints.h"

namespace {
// Struct_1404533f0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404533f0_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_1404533f0_unk00_el) == 0x30, "Struct_1404533f0_unk00_el layout");
}

namespace {
// Struct_1404533f0_records: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404533f0_records {
    Struct_1404533f0_unk00_el* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404533f0_records) == 0x8, "Struct_1404533f0_records layout");
}
// Loops over a3 48-byte records from *a1 starting at index a2, calling vtable slot 0 on each with arg 0; returns last result.

extern "C" long long sub_1404533f0(Struct_1404533f0_records* records /* src: GUESS (medium) */, unsigned int startIndex /* src: GUESS (medium) */, unsigned int count /* src: GUESS (high) */) {
    long long lastResult;  // src: GUESS (medium)
    if (count) {
        u64 remaining = count;  // src: GUESS (high)
        // Each record is 0x30 bytes; the first field is a vtable pointer.
        char* rec = (char*)(records->entries)[(unsigned long long)startIndex].unk00;  // src: GUESS (medium)
        do {
            lastResult = (*(long long (**)(void*, int))(*(char**)rec))(rec, 0);
            rec += 0x30;
            --remaining;
        } while (remaining);
    }
    return lastResult;  // src: GUESS (low)
}
