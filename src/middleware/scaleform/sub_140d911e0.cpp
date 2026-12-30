// name: GRangeDataArray<GFxEditTextCharacter::CSSHolder::UrlZone, GArray<GRangeData<GFxEditTextCharacter::CSSHolder::UrlZone>, 2, GArrayDefaultPolicy> >::ExpandRange  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.608; declared void GRangeDataArray<GFxEditTextCharacter::CSSHolder::UrlZone,GArray<GRangeData<GFxEditTextCharacter::CSSHolder::UrlZone>,2,GArrayDefaultPolicy> >::ExpandRange(__int64,unsigned __int64))
// sub_140d911e0: find interval entry via helper, extend it if adjacent/overlapping, then add delta to subsequent entries
#include "types/Struct_140d911e0.h"

namespace {
// Struct_140d911e0_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d911e0_unk00_el {
    unsigned char entries[0x20];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140d911e0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d911e0_entry {
    long long entryStart;                    // 00  src: GUESS (low)
    long long length;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d911e0_entry) == 0x10, "Struct_140d911e0_entry layout");
}
extern "C" long long FindNearestRangeIndex(void*, long long, long long);  // 140d91640

extern "C" void sub_140d911e0(Struct_140d911e0* table /* src: GUESS (medium) */, long long start /* src: GUESS (medium) */, long long delta /* src: GUESS (medium) */) {
    long long count = table->rangeCount;  // src: GUESS (medium)
    if (count) {
        long long found = FindNearestRangeIndex(table, start, delta);  // src: GUESS (medium)
        Struct_140d911e0_entry* entry = 0;  // src: GUESS (medium)
        long long index = found;  // src: GUESS (medium)
        if (found >= 0) {
            if ((unsigned long long)found >= (unsigned long long)count)
                index = count - 1;
        } else {
            index = 0;
        }
        if (index < count)
            entry = (Struct_140d911e0_entry*)&((Struct_140d911e0_unk00_el*)table->unk00)[index];
        if (entry) {
            long long entryStart = entry->entryStart;  // src: GUESS (medium)
            long long entryLength = 0;  // src: GUESS (medium)
            // extend the entry when the range touches or overlaps it
            if ((start >= entryStart && (entryLength = entry->length, start <= entryLength + entryStart - 1)) || (entryLength = entry->length, entryLength + entryStart == start)) {
                entry->length = entryLength + delta;
                count = table->rangeCount;
            }
        }
        long long next = index + 1;  // src: GUESS (medium)
        if (index >= count)
            next = index;
        long long byteOffset = next << 5;  // src: GUESS (medium)
        // add delta to every entry from the next index onward
        while (next >= 0 && (unsigned long long)next < (unsigned long long)count) {
            *(long long*)((char*)table->unk00 + byteOffset) += delta;
            count = table->rangeCount;
            if (next < count) {
                ++next;
                byteOffset += 0x20;
            }
        }
    }
}
