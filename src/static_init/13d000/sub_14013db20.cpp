// name: CleanupRecordRange  // src: GUESS (confidence: low) (loops over 0x58-byte records, frees each 3-word block via MSVC _Deallocate shape, zeroes its words)
// Destroys a range of records; the vector of pointers in each is the only member that owns memory.
#include "msvc_std.h"

namespace {
struct Record {
    unsigned char _pad_0[0x28];
    msvc::Vector<void*> items;      // 28
    unsigned char _pad_40[0x18];
};
static_assert(sizeof(Record) == 0x58, "Record layout");
}

extern "C" void sub_14013db20(Record* first, Record* last) {
    for (Record* record = first; record != last; ++record)
        record->items.Tidy();
}
