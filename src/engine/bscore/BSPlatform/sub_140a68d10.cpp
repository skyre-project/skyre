// name: IsPlatformFileAvailable  // src: GUESS (confidence: low) (two keyed lookups via sub_140a76e60 at self+0x10 and +0x28, returns a record flag byte or a non-null)
#include "types/Struct_140a69f30.h"

namespace {
// Struct_140a68d10_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a68d10_self {
    unsigned char _pad_0[0x10];
    unsigned char entries[0x18];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char fallbackEntries[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140a68d10_self) == 0x30, "Struct_140a68d10_self layout");
}
extern "C" Struct_140a69f30* FindEntryByName_76e60(void* a, void* b);  // 140a76e60

// Looks up a record via sub_140a76e60 at a1+0x10; returns its byte at +0xA9, else tests a second lookup at a1+0x28.
extern "C" char sub_140a68d10(Struct_140a68d10_self* self /* src: GUESS (medium) */, void* ctx /* src: GUESS (low) */) {
    Struct_140a69f30* record = FindEntryByName_76e60(ctx, self->entries);  // src: GUESS (medium)
    if (record)
        return record->unkA9;
    return FindEntryByName_76e60(ctx, self->fallbackEntries) != 0;
}
