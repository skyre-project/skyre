// BSSubIndexTriShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSubIndexTriShape.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSSubIndexTriShape.cpp.
#include "types/BSSubIndexTriShape.h"
#include "types/BSSubIndexTriShape.h"
#include "types/Struct_BSSubIndexTriShape_segmentData_el.h"

namespace {
// Struct_140ff6780_segmentData_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ff6780_segmentData_el {
    unsigned char _pad_0[0x10];
    char isEnabled;  // 10  src: GUESS (low)
    unsigned char _pad_11[0x3];
};
static_assert(sizeof(Struct_140ff6780_segmentData_el) == 0x14, "Struct_140ff6780_segmentData_el layout");
}

namespace {
// Struct_140ff6800_segmentData_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ff6800_segmentData_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0xC];
};
static_assert(sizeof(Struct_140ff6800_segmentData_el) == 0x14, "Struct_140ff6800_segmentData_el layout");
}

namespace {
// Struct_140ff6780_segmentData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ff6780_segmentData {
    unsigned char _pad_0[0xC];
    unsigned int triangleCount;                 // 0C  src: GUESS (medium)
    char isEnabled;                         // 10  src: GUESS (low)
    unsigned char _pad_11[0x3];
};
static_assert(sizeof(Struct_140ff6780_segmentData) == 0x14, "Struct_140ff6780_segmentData layout");
}

namespace {
// Struct_140ff6800_segment: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ff6800_segment {
    unsigned char _pad_0[0x4];
    unsigned int triangleCount;                 // 04  src: GUESS (low)
    char active;                         // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140ff6800_segment) == 0x10, "Struct_140ff6800_segment layout");
}
namespace {
struct Rec {
    int i0;  // src: GUESS (low) first i32, copied when a segment is merged
    int i4;  // src: GUESS (low) segment length
    unsigned char b8;  // src: GUESS (low) segment flag
    unsigned char pad9[3];
    int ic;  // src: GUESS (low) accumulated length
    unsigned char b10;  // src: GUESS (low) merged/kept flag
    unsigned char pad11[3];
};
}

// sub_140ff6780  name: BSSubIndexTriShape::ResetSegmentTable  // src: GUESS (confidence: medium) (resets segment table at +0x160 and sets count at +0x16c)
// sub_140ff6780: BSSubIndexTriShape — reset the segment table at +0x160 (0x14-byte entries, count at +0x168):
// entry 0 gets flag +0x10 = 1 and +0xc = u16 at shape+0x158; every other entry clears +0x10 and sets +8 = 1 when
// its +4 dword is non-zero. Then +0x16c = count and +0x170 = 0. Returns the count.
unsigned BSSubIndexTriShape::ResetSegmentTable() {
    SKD_FN(140ff6780);
    ((Struct_140ff6780_segmentData*)this->segmentData)->isEnabled = 1;  // entry 0 is the head segment, always marked
    ((Struct_140ff6780_segmentData*)this->segmentData)->triangleCount = this->triangleCount;
    for (unsigned i = 1; i < this->numSegments; ++i) {  // src: GUESS (medium) (segment index)
        ((Struct_140ff6780_segmentData_el*)this->segmentData)[i].isEnabled = 0;
        char* tbl = (char*)this->segmentData;  // src: GUESS (medium) (segment table base)
        if (*(unsigned*)&((Struct_BSSubIndexTriShape_segmentData_el*)tbl)[i].unk04)
            *(char*)&((Struct_BSSubIndexTriShape_segmentData_el*)tbl)[i].unk08 = 1;
    }
    unsigned n = this->numSegments;  // src: GUESS (medium) (segment count)
    this->unkSegCount = n;
    this->needsSegmentUpdate = 0;
    return n;
}

// sub_140ff6800  name: BSSubIndexTriShape::UpdateSegmentActiveFlag  // src: GUESS (confidence: medium) (indexes segment table at +0x160 by 0x14 stride, writes active flag at +8, sets dirty byte +0x170)
// sub_140ff6800: BSSubIndexTriShape — set segment (0x14-byte entry idx of the table at +0x160) active flag +8 =
// (entry+4 != 0), mark the shape dirty (+0x170 = 1). Returns the flag.
bool BSSubIndexTriShape::UpdateSegmentActiveFlag(unsigned idx /* src: GUESS (medium) */) {
    SKD_FN(140ff6800);
    Struct_140ff6800_segment* segment = (Struct_140ff6800_segment*)((Struct_140ff6800_segmentData_el*)this->segmentData)[idx].unk00;  // src: GUESS (medium)
    bool active = segment->triangleCount != 0;  // src: GUESS (medium)
    segment->active = active;
    this->needsSegmentUpdate = 1;
    return active;  // src: GUESS (low)
}

// sub_140ff6850  name: BSSubIndexTriShape::UpdateSegmentFlags  // src: GUESS (confidence: low) (clears dirty flag at +0x170, backward pass merging per-segment records, sets a total count)
// sub_140ff6850 -- backward pass over an array of 0x14-byte records (array at +0x160, count at +0x168,
// running total at +0x16c, dirty flag at +0x170). Record: +0 i32, +4 i32, +8 u8, +0xc i32, +0x10 u8.
void BSSubIndexTriShape::UpdateSegmentFlags() {
    SKD_FN(140ff6850);
    // dirty flag clear: nothing to do unless marked
    if (!this->needsSegmentUpdate) return;

    Rec* records = (Rec*)(this->segmentData);  // src: GUESS (medium) array base at +0x160
    unsigned lastIdx = (this->numSegments) - 1;  // src: GUESS (medium) count - 1
    Rec* tail = &records[lastIdx];  // src: GUESS (medium) last record in the array
    unsigned char tailFlag;  // src: GUESS (low) value propagated from the tail record
    if (tail->i4) {
        tail->ic = tail->i4;
        tailFlag = tail->b8;
    } else {
        tailFlag = 0;
    }
    tail->b10 = tailFlag;
    (this->unkSegCount) = (tailFlag != 0);

    // walk backwards from the second-to-last record down to index 0
    for (long long idx = (long long)(int)((this->numSegments) - 2); idx >= 0; --idx) {  // src: GUESS (medium) loop index
        records = (Rec*)(this->segmentData);
        Rec* rec = &records[idx];  // src: GUESS (medium) current record
        Rec* next = &records[idx + 1];  // src: GUESS (medium) following record
        unsigned char curFlag = rec->b8;  // src: GUESS (low) per-record flag
        bool mergeNext;  // src: GUESS (medium) whether rec merges into next
        if (curFlag && next->b10) {
            mergeNext = true;
        } else if (rec->i4) {
            rec->b10 = curFlag;
            (((Rec*)(this->segmentData)))[idx].ic = rec->i4;
            (*(int32_t*)&this->unkSegCount) += (rec->b10 != 0);
            continue;
        } else {
            mergeNext = next->b10 != 0;
        }
        if (mergeNext) {
            next->b10 = 0;
            rec->b10 = 1;
            rec->ic = rec->i4 + next->ic;
            if (!rec->i4) rec->i0 = next->i0;
        } else {
            rec->b10 = 0;
        }
    }
    (this->needsSegmentUpdate) = 0;
}
