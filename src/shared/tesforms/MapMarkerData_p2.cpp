// MapMarkerData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MapMarkerData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MapMarkerData.cpp.
#include "types/MapMarkerData.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
namespace {
}
namespace {
// Struct_140190a00_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140190a00_o {
    unsigned char _pad_0[0x10];
    unsigned char flags;  // 10  src: GUESS (medium)
    unsigned char _pad_11[0x1];
    unsigned short type;  // 12  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140190a00_o) == 0x18, "Struct_140190a00_o layout");
}

// sub_140190a00  name: MapMarkerData::Copy  // src: FO4_PDB (order: between 140190900 and 140190b00; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 48, here 48)
// sub_140190a00 -- virtual reset (+0x18), then copy byte at +0x10 and word at +0x12 from other
void MapMarkerData::Copy(void* o__p) {
    SKD_FN(140190a00);
    MapMarkerData* self = this;
    Struct_140190a00_o* o = (Struct_140190a00_o*)o__p;
    (*(void (**)(void*))((char*)*(void**)self + 0x18))(self);
    self->flags = o->flags;
    self->type = o->type;
}
