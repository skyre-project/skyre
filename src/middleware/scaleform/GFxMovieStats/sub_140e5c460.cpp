// name: GFxMovieStats::Merge  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.656; declared void GFxMovieStats::Merge(GFxMovieStats const &))
// Merge srcObj into dstObj: min of two u32 counters, max of two u32 counters, append missing named entries, then merge four sub-objects.
#include "types/GFxMovieStats.h"
#include <string.h>

namespace {
// Struct_140e5c460_idx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e5c460_idx {
    unsigned char _pad_0[0x10];
    unsigned long long name;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140e5c460_entry: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e5c460_entry {
    unsigned char _pad_0[0x10];
    unsigned long long name;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140e5c460_srcObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e5c460_srcObj {
    unsigned char _pad_0[0x48];
    unsigned long long markerCount;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5c460_srcObj) == 0x50, "Struct_140e5c460_srcObj layout");
}

extern "C" void BSTArray_Resize_5fd90(void*, void*, unsigned long long);  // 140e5fd90
extern "C" void RefCountImpl_AddRef(void*);  // 140cf31e0
extern "C" void sub_140e5c1d0(void*, void*);
extern "C" void BSScaleform_MergeFrom(void*, void*);  // 140e5be70
extern "C" void sub_140e5c5c0(void*, void*);
extern "C" void sub_140e5b9a0(void*, void*);

extern "C" void sub_140e5c460(GFxMovieStats* dstObj /* src: GUESS (medium) */, GFxMovieStats* srcObj /* src: GUESS (medium) */) {
    unsigned minCount14 = srcObj->MinFrame;  // src: GUESS (medium)
    if (dstObj->MinFrame < minCount14)
        minCount14 = dstObj->MinFrame;
    dstObj->MinFrame = minCount14;

    unsigned maxCount18 = srcObj->MaxFrame;  // src: GUESS (medium)
    if (maxCount18 < dstObj->MaxFrame)
        maxCount18 = dstObj->MaxFrame;
    dstObj->MaxFrame = maxCount18;

    // Named-entry list at +0x40 (count at +0x48): append entries from src that dst lacks.
    for (unsigned long long idx = 0; idx < (((Struct_140e5c460_srcObj*)srcObj)->markerCount); ++idx) {  // src: GUESS (medium)
        unsigned long long dstCount = (((Struct_140e5c460_srcObj*)dstObj)->markerCount);  // src: GUESS (medium)
        unsigned long long k = 0;  // src: GUESS (medium)
        if (dstCount) {
            char* entry = (char*)(*(void**)&dstObj->Markers);  // src: GUESS (medium)
            while (strcmp(
                       (const char*)((((Struct_140e5c460_idx*)(((char**)(*(void**)&srcObj->Markers))[idx]))->name & 0xFFFFFFFFFFFFFFFCull) + 0xC),
                       (const char*)((((Struct_140e5c460_entry*)(*(char**)entry))->name & 0xFFFFFFFFFFFFFFFCull) + 0xC)) != 0) {
                ++k;
                entry += 8;
                if (k >= dstCount)
                    goto append;
            }
            continue;
        }
    append: {
        char** slotPtr = &((char**)(*(void**)&dstObj->Markers))[idx];  // src: GUESS (medium)
        BSTArray_Resize_5fd90(&(*(void**)&dstObj->Markers), &(*(void**)&dstObj->Markers), (((Struct_140e5c460_srcObj*)dstObj)->markerCount) + 1);
        char** endPtr = &((char**)(*(void**)&dstObj->Markers))[(((Struct_140e5c460_srcObj*)dstObj)->markerCount)];  // src: GUESS (medium)
        void* existing = *(void**)slotPtr;  // src: GUESS (medium)
        if (existing) {
            RefCountImpl_AddRef(existing);
            existing = *(void**)slotPtr;
        }
        *(void**)((char*)endPtr - 8) = existing;
    }
    }

    // Four sub-objects at +0x58..+0x70 are merged in order (BSScaleform_MergeFrom, BSScaleform::MergeFrom, BSScaleform_MergeEntries, ...).
    sub_140e5c1d0(dstObj->InstructionStats, srcObj->InstructionStats);  // BSScaleform_MergeEntries
    BSScaleform_MergeFrom(dstObj->FunctionStats, srcObj->FunctionStats);  // BSScaleform::MergeFrom
    sub_140e5c5c0(dstObj->SourceLineStats, srcObj->SourceLineStats);  // BSScaleform_MergeFrom
    sub_140e5b9a0(dstObj->FunctionTreeStats, srcObj->FunctionTreeStats);
}
