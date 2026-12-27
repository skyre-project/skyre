// name: GFxFontData::GetGlyphHeight  // src: SCALEFORM_SDK (slot 11 of GFxFontData's vtable 141a3df30 in the GFx 3.3.94 library)
// sub_140e1a470: returns the advance of entry `index` in the object's record table, in pixels. An index of -1 or an empty table gives 1024; an index past the end gives 0.
#include "types/GFxFontData.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// One 12-byte record of the table; src: SHAPE (class not known)
struct Struct_140e1a470_entry {
    unsigned char _pad_0[0xA];
    unsigned short advanceTwips;  // 0A  // src: GUESS (confidence: low) (divided by 20 to give pixels)
};
static_assert(sizeof(Struct_140e1a470_entry) == 0xC, "Struct_140e1a470_entry layout");

// The part of the owning object this function reads; src: SHAPE (class not known)
struct Struct_140e1a470_table {
    unsigned char _pad_0[0x50];
    Struct_140e1a470_entry* entries;    // 50  // src: GUESS (confidence: medium) (indexed by the 12-byte record)
    unsigned long long count;           // 58  // src: GUESS (confidence: medium) (bound of the index)
};
static_assert(sizeof(Struct_140e1a470_table) == 0x60, "Struct_140e1a470_table layout");
}

extern "C" float sub_140e1a470(GFxFontData* self /* src: GUESS (high) */, unsigned int index /* src: GUESS (high) */) {
    const float kDefaultAdvance = 1024.0f;
    if (index == 0xFFFFFFFFu)
        return kDefaultAdvance;
    const unsigned long long count = (unsigned long long)self->AdvanceTable_Size;
    if (count == 0)
        return kDefaultAdvance;
    if (index >= count)
        return 0.0f;
    return (float)(*(Struct_140e1a470_entry**)&self->AdvanceTable)[index].advanceTwips / 20.0f;
}
