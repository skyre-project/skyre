// name: BSTArray<BSPathingAvoidNode,BSTArrayHeapAllocator>::ConstructDefaultItems  // src: LE_MAP (matched by reading the code, confidence: high: zeroes 0x24-byte new elements; called by this array's SetSize and FleePackage::CreateAvoidNodeArray; LE map name)
// sub_1407bb900 -- zero `count` 0x24-byte records starting at record `index` of the array whose base is *a1:
//   dword +0, qword +4, qword +0xc, dword +0x14 (the rest is left alone).
#include "types/Struct_1407bb900.h"

namespace {
// Struct_1407bb900_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407bb900_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x1C];
};
static_assert(sizeof(Struct_1407bb900_unk00_el) == 0x24, "Struct_1407bb900_unk00_el layout");
}

namespace {
// Struct_1407bb900_record: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1407bb900_record {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk0C[0x8];           // 0C  src: SHAPE (embedded object: address only)
    int unk14;                          // 14
    unsigned char _pad_18[0xC];
};
static_assert(sizeof(Struct_1407bb900_record) == 0x24, "Struct_1407bb900_record layout");
}
extern "C" void sub_1407bb900(Struct_1407bb900* recordsBase /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    Struct_1407bb900_record* record = (Struct_1407bb900_record*)((Struct_1407bb900_unk00_el*)recordsBase->records)[(unsigned long long)(unsigned int)index].unk00;  // src: GUESS (medium)
    for (unsigned int i = 0; i < count; ++i, ++record) {  // src: GUESS (high)
        *(int*)record = 0;
        *(long long*)record->unk04 = 0;
        *(long long*)record->unk0C = 0;
        record->unk14 = 0;
    }
}
