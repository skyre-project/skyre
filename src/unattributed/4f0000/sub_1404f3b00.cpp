// name: BSTArray<BSPathingLocation,BSTArrayHeapAllocator>::ConstructDefaultItems  // src: FO4_PDB (BSTArray<BSPathingLocation,BSTArrayHeapAllocator>::ConstructDefaultItems, confidence: medium; stands at the same place in 1 paired function; 4 neighbours of the same source file paired; size 0.91; callees same 0, other 0)
#include "skd_ints.h"

namespace {
// Struct_1404f3b00_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404f3b00_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_1404f3b00_unk00_el) == 0x30, "Struct_1404f3b00_unk00_el layout");
}

namespace {
// Struct_1404f3b00_array: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404f3b00_array {
    Struct_1404f3b00_unk00_el* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404f3b00_array) == 0x8, "Struct_1404f3b00_array layout");
}
// sub_1404f3b00: for i in [0,count): sub_1411b65c0(base + 0x30*(index+i)); returns last call result

extern "C" long long BSPathingLocation_ctor_b65c0(void* p);  // 1411b65c0

extern "C" long long sub_1404f3b00(Struct_1404f3b00_array* array /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    long long lastResult;  // src: GUESS (high) returned at the end
    if (count) {
        u64 remainingCount = count;  // src: GUESS (medium)
        char* entry = (char*)(array->entries)[index].unk00;  // src: GUESS (medium) element stride 0x30
        do {
            lastResult = BSPathingLocation_ctor_b65c0(entry);  // src: GUESS (low)
            entry += 0x30;
            --remainingCount;
        } while (remainingCount);
    }
    return lastResult;  // src: GUESS (low)
}
