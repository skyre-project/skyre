// name: GArrayBase<GArrayData<GRangeData<GPtr<GTextFormat>>,GAllocatorLH<GRangeData<GPtr<GTextFormat>>,2>,GArrayDefaultPolicy>>::InsertAt  // src: FO4_PDB (order: Scaleform::ArrayBase<Scaleform::ArrayData<Scaleform::RangeData<Scaleform::Ptr<Scaleform::Render::Text::TextFormat> >,Scaleform::AllocatorLH<Scaleform::RangeData<Scaleform::Ptr<Scaleform::Render::Text::TextFormat> >,2>,Scaleform::ArrayDefaultPolicy> >::InsertAt; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 229, here 201)
// sub_140e42610 -- insert a 24-byte element (third qword is an AddRef'd int-counted ptr) into `arr` at index idx
#include "types/IntervalRangeArray.h"
#include "skd_ints.h"
#include "types/Struct_IntervalRangeArray_data_el.h"

namespace {
// Struct_140e42610_base_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140e42610_base_el {
    long long startIndex;                    // 00  src: GUESS (medium)
    long long length;                    // 08  src: GUESS (medium)
    long long textFormat;                    // 10  src: GUESS (low)
};
}
struct IntervalRangeArray;

namespace {
// Struct_140e42610_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e42610_slot {
    unsigned char _pad_0[0x18];
    unsigned char nextEntry[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140e42610_slot) == 0x20, "Struct_140e42610_slot layout");
}

// Opaque_140e42610_slot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e42610_slot;

namespace {
// Struct_140e42610_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e42610_dst {
    long long startIndex;                    // 00  src: GUESS (medium)
    long long length;                    // 08  src: GUESS (medium)
    long long textFormat;                    // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140e42610_dst) == 0x18, "Struct_140e42610_dst layout");
}

extern "C" void BSTArray_Resize_44ee0(IntervalRangeArray*, IntervalRangeArray*, unsigned long long);  // 140e44ee0
extern "C" void* crt_memmove(void*, void*, unsigned long long);  // 1415a97f2
extern "C" void sub_140e42610(IntervalRangeArray* arr /* src: GUESS (medium) */, u64 idx /* src: GUESS (medium) */, Struct_140e42610_dst* src /* src: GUESS (medium) */) {
    unsigned long long oldCount = (long long)arr->count;  // src: GUESS (high)
    BSTArray_Resize_44ee0(arr, arr, oldCount + 1);
    if (oldCount < oldCount + 1) {
        // zero the new 24-byte slot before it is filled
        long long base = (long long)arr->data;  // src: GUESS (medium)
        ((Struct_140e42610_base_el*)base)[oldCount].startIndex = 0;
        ((Struct_140e42610_base_el*)base)[oldCount].length = 0;
        ((Struct_140e42610_base_el*)base)[oldCount].textFormat = 0;
    }
    if (idx < (long long)arr->count - 1U) {
        // shift the tail up by one element to open a gap at idx
        Opaque_140e42610_slot* slot = (Opaque_140e42610_slot*)&((Struct_IntervalRangeArray_data_el*)arr->data)[idx];  // src: GUESS (medium)
        crt_memmove(((Struct_140e42610_slot*)slot)->nextEntry, slot, ((long long)arr->count - idx) * 0x18 - 0x18);
    }
    Struct_140e42610_dst* dst = (Struct_140e42610_dst*)&((Struct_IntervalRangeArray_data_el*)arr->data)[idx];  // src: GUESS (medium)
    long long srcWord1 = src->length;  // src: GUESS (medium)
    dst->startIndex = src->startIndex;
    dst->length = srcWord1;
    // third qword is a refcounted pointer; AddRef it when copying
    int* srcRef = (int*)src->textFormat;  // src: GUESS (medium)
    long long refOut = 0;  // src: GUESS (medium)
    if (srcRef != 0) {
        *srcRef = *srcRef + 1;
        refOut = src->textFormat;
    }
    dst->textFormat = refOut;
}
