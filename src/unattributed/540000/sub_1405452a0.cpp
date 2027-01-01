// name: AnimationSetDataSingleton::FindAnimationSet  // src: GUESS (confidence: medium) (Looks up the project name in the table, returns the 0x88-byte set that find_record_match picks, or null)
// Hash-table lookup of key *a1 in table a3; calls sub_140544050 and returns entry base + idx*0x88 (or 0).
#include "types/_nested.h"
#include "hash_map.h"
#include <windows.h>

namespace {
// Struct_1405452a0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405452a0_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x80];
};
static_assert(sizeof(Struct_1405452a0_unk00_el) == 0x88, "Struct_1405452a0_unk00_el layout");
}


// Opaque_1405452a0_ctx2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405452a0_ctx2;

namespace {
struct Struct_1405452a0_group;
}

namespace {
// Struct_1405452a0_group: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405452a0_group {
    Struct_1405452a0_unk00_el* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int groupField;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1405452a0_group) == 0x18, "Struct_1405452a0_group layout");
}

extern "C" unsigned find_record_match(long long* records, long long* key, unsigned startIdx, long long* ctx);  // 140544050

extern "C" void* sub_1405452a0(unsigned long long* keyPtr /* src: GUESS (medium) */, void* ref /* src: GUESS (low) */, clib::BSTScatterTable* table /* src: GUESS (medium) */, void* ctx1 /* src: GUESS (low) */, Opaque_1405452a0_ctx2* ctx2 /* src: GUESS (low) */, unsigned* outValue /* src: GUESS (low) */) {
    // Hash of the key; sub_140ce25f0 is known as CRC32Calculator::SizeOf64 (comment only).
    Struct_1405452a0_group* group;
    if (!hash_map::TableOf<uint64_t, Struct_1405452a0_group*>(*table).Find(*keyPtr, group))
        return 0;
    if (!group)
        return 0;
    unsigned groupField = group->groupField;  // src: GUESS (low)
    void* args[2];  // src: GUESS (medium)
    args[1] = ctx1;
    *outValue = groupField;
    args[0] = ctx2;
    // sub_140544050 is known as find_record_match (comment only).
    unsigned index = find_record_match((long long*)group, (long long*)ref, 0, (long long*)args);  // src: GUESS (medium)
    if (index == 0xFFFFFFFF)
        return 0;
    return (group->entries)[(unsigned long long)index].unk00;
}
