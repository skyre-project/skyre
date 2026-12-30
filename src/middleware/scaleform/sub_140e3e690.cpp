// name: GRangeDataArray<GPtr<GFxTextFormat>, GArrayLH<GRangeData<GPtr<GFxTextFormat> >, 2, GArrayDefaultPolicy> >::ExpandRange  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.634; declared void GRangeDataArray<GPtr<GFxTextFormat>,GArrayLH<GRangeData<GPtr<GFxTextFormat> >,2,GArrayDefaultPolicy> >::ExpandRange(__int64,unsigned __int64))
// sub_140e3e690 -- extent table (24-byte entries {start, length, ...}): find the entry for position pos
// (sub_140e3e770 lookup, clamped); grow it by delta if pos lies in/adjacent to it, then shift the start of every
// following entry by delta.
#include "types/IntervalRangeArray.h"
#include "field_vcall_ref_extra_handle.h"

namespace {
// Struct_140e3e690_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e3e690_data_el {
    unsigned char entries[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140e3e690_data_el) == 0x18, "Struct_140e3e690_data_el layout");
}

namespace {
// Struct_140e3e690_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e3e690_entry {
    long long start;                    // 00  src: GUESS (medium)
    long long length;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e3e690_entry) == 0x10, "Struct_140e3e690_entry layout");
}
extern "C" long long IntervalMap_FindRangeIndex(IntervalRangeArray* self, long long pos);  // 140e3e770

extern "C" void sub_140e3e690(IntervalRangeArray* self, long long pos, long long delta) {
    long long count = self->count;  // src: GUESS (medium) entry count at +8
    if (count) {
        long long found = IntervalMap_FindRangeIndex(self, pos);  // src: GUESS (medium) raw lookup result
        long long index = 0;  // src: GUESS (medium) clamped entry index
        if (found >= 0) {
            index = found;
            if ((unsigned long long)found >= (unsigned long long)count) index = count - 1;
        }
        Struct_140e3e690_entry* entry = 0;  // src: GUESS (medium) entry containing or nearest pos
        if (index < count) entry = (Struct_140e3e690_entry*)((Struct_140e3e690_data_el*)self->data)[index].entries;
        if (entry) {
            long long start = entry->start;
            long long len;  // src: GUESS (low) entry length scratch, not otherwise used
            if ((pos >= start && pos <= start - 1 + entry->length) || (entry->length + start == pos)) {
                entry->length += delta;
                count = self->count;
            }
        }
        long long next = index + 1;  // src: GUESS (medium) first entry after the grown one
        if (index >= count) next = index;
        long long offset = next * 0x18;  // src: GUESS (medium) byte offset of entry next
        while (next >= 0 && (unsigned long long)next < (unsigned long long)count) {
            F_(long long, (*(char**)&self->data), offset) += delta;
            count = self->count;
            if (next < count) {
                next++;
                offset += 0x18;
            }
        }
    }
}
