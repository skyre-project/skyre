// name: BSFurnitureMarkerNode::InitMarkerRange  // src: GUESS (confidence: medium) (fills 0x14-byte marker records from `first` with default origin position and zeroed heading/anim/ent)
// sub_140ff1660 -- BSFurnitureMarkerNode: default-fill `n` furniture marker records (0x14 B each: pos 3f, heading f,
// anim u16, entry u16) of the array *arr starting at index `first`: x = flt_14331c458, y/z = the 8 bytes at
// DAT_14331c45c (a static NiPoint3 = origin), heading/anim/entry = 0. Written for the nif host (hosts2) from the asm.
#include "types/Struct_140ff1660.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ff1660_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ff1660_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0xC];
};
static_assert(sizeof(Struct_140ff1660_unk00_el) == 0x14, "Struct_140ff1660_unk00_el layout");
}

namespace {
// Struct_140ff1660_record: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140ff1660_record {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
    unsigned char _pad_10[0x4];
};
static_assert(sizeof(Struct_140ff1660_record) == 0x14, "Struct_140ff1660_record layout");
}
extern "C" float DAT_14331c458;
extern "C" unsigned long long DAT_14331c45c;

extern "C" unsigned long long sub_140ff1660(Struct_140ff1660* markerArray /* src: GUESS (medium) */, unsigned firstIndex /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    Struct_140ff1660_record* record = (Struct_140ff1660_record*)((Struct_140ff1660_unk00_el*)markerArray->unk00)[firstIndex].unk00;  // src: GUESS (medium) first marker record address
    for (unsigned i = 0; i < count; ++i, ++record) {  // src: GUESS (high) loop index
        *(float*)record = NiPoint3_ZERO;
        *(unsigned long long*)record->unk04 = g_HighProcessData_ctor_float;
        *(unsigned long long*)record->unk0C = 0;
    }
    return count;  // src: GUESS (low)
}
