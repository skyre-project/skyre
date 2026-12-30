// name: BSTArray<BSBoneLODTuple,BSTArrayHeapAllocator>::ConstructItems  // src: GUESS (confidence: high) (constructs distance 0 and an empty bone name per 16-byte item; BSBoneLODExtraData's array resize uses it)
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140fffea0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fffea0_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140fffea0_unk00_el) == 0x10, "Struct_140fffea0_unk00_el layout");
}

namespace {
// Struct_140fffea0_records: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fffea0_records {
    Struct_140fffea0_unk00_el* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fffea0_records) == 0x8, "Struct_140fffea0_records layout");
}
// sub_140fffea0: fill a3 consecutive 16-byte records from *a1+16*a2 (zero dword, call sub_140eb0f90 on +8 with &Default); returns last call result.

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" char DAT_141b58020[];

extern "C" char** sub_140fffea0(Struct_140fffea0_records* records /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    char** lastResult;  // src: GUESS (medium)
    if (count) {
        char* record = (char*)(records->entries)[index].unk00;  // src: GUESS (medium)
        u64 remaining = count;  // src: GUESS (medium)
        do {
            *(int*)record = 0;
            lastResult = (char**)BSFixedString_ctor_b0f90(record + 8, str_Empty_19);  // src: GUESS (low)
            record += 0x10;
            --remaining;
        } while (remaining);
    }
    return lastResult;  // src: GUESS (low)
}
