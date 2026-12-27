// name: GFxFontData::GetGlyphWidth  // src: SCALEFORM_SDK (slot 10 of GFxFontData's vtable 141a3df30 in the GFx 3.3.94 library)
// sub_140e1aae0: looks up a 0xC-byte entry by index in a list held by the object. An out-of-range index, or an entry whose
// 16-bit value at +8 is zero, goes to the object's virtual slot 8 instead. The index 0xFFFFFFFF returns without a lookup.
#include "types/GFxFontData.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e1aae0_entries_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e1aae0_entries_el {
    unsigned char unk00[0xC];  // 00
};
}

namespace {
// Struct_140e1aae0_list: the list object this function reads; src: SHAPE (class not known)
struct Struct_140e1aae0_list {
    void* vtbl;  // 00
    unsigned char _pad_8[0x48];
    unsigned char* entries;             // 50  array of 0xC-byte entries
    unsigned long long count;           // 58  number of entries
};
static_assert(sizeof(Struct_140e1aae0_list) == 0x60, "Struct_140e1aae0_list layout");

// Struct_140e1aae0_entry: one 0xC-byte entry; src: SHAPE (class not known)
struct Struct_140e1aae0_entry {
    unsigned char _pad_0[0x8];
    unsigned short value;  // 08  divided by 20 and tested against zero
    unsigned char _pad_a[0x2];
};
static_assert(sizeof(Struct_140e1aae0_entry) == 0xC, "Struct_140e1aae0_entry layout");
}

namespace {
// The virtual slot at +0x40 of the object; src: GUESS (confidence: medium) (Hex-Rays offset; the packet's vtable note says slot 10)
__forceinline long long CallFallbackSlot(GFxFontData* self) {
    return ((long long (*)(void*))(*(void***)self)[0x40 / 8])(self);
}
}

extern "C" long long sub_140e1aae0(GFxFontData* self /* src: GUESS (high) */, unsigned int index /* src: GUESS (high) */) {
    if (index == 0xFFFFFFFFu)
        return 0;  // retail returns the incoming rax here; value not recoverable from the hint

    if ((unsigned long long)index >= (unsigned long long)self->AdvanceTable_Size)
        return CallFallbackSlot(self);

    const Struct_140e1aae0_entry* entry = (const Struct_140e1aae0_entry*)&((Struct_140e1aae0_entries_el*)(unsigned char*)self->AdvanceTable)[index];
    if ((float)entry->value / 20.0f == 0.0f)
        return CallFallbackSlot(self);

    return (long long)(unsigned char*)self->AdvanceTable;
}
