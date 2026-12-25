// gfx_button.h -- buttons of Scaleform GFx: what they show in which state, and how much room that takes.
// Names and numbers: src: SCALEFORM_SDK (GFxButton.h)
#pragma once
#include "slots.h"
#include <stddef.h>
#include "gfx_bounds.h"

namespace gfx {

struct ButtonRecord {  // GFxButtonRecord
    enum Flags : unsigned char { kHitTest = 1, kDown = 2, kOver = 4, kUp = 8 };  // the states that show the record
    char unk00[0x5C];     // 00
    unsigned char flags;  // 5C
    char unk5D[3];        // 5D
};
static_assert(sizeof(ButtonRecord) == 0x60, "GFxButtonRecord layout");

struct ButtonDef {          // GFxButtonCharacterDef
    char unk00[0x28];       // 00
    ButtonRecord* records;  // 28
    size_t numRecords;      // 30
};

struct Button {           // GFxButtonCharacter
    char unk00[0x110];    // 00
    ButtonDef* def;       // 110
    char unk118[8];       // 118
    StageCharacter** characters;  // 120  one for each record of the definition, or null
    char unk128[0x18];    // 128
    int mouseState;       // 140

    __forceinline Rect BoundsOfRecord(const void* matrix, unsigned record) {
        using Function = const Rect* (*)(Button*, Rect*, const void*, unsigned);
        Rect bounds;
        return *((Function)(*(const GFxStageSlots_vtbl**)this)->GetRecordBounds)(this, &bounds, matrix, record);
    }
};
static_assert(offsetof(Button, def) == 0x110 && offsetof(Button, mouseState) == 0x140, "GFxButtonCharacter layout");

__forceinline bool IsEmpty(const Rect& rect) { return rect.right == rect.left && rect.bottom == rect.top; }

}  // namespace gfx
