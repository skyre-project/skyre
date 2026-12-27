// name: GFxButtonCharacter::GetBounds  // src: GUESS (confidence: high) (joins the rectangles of the records that the current state of the mouse shows)
// The rectangle around everything that the button shows at the moment. It is empty if there is nothing.
#include <stddef.h>
#include "gfx_text.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
enum MouseState : int { kMouseUp,
                        kMouseDown,
                        kMouseOver };  // GFxButtonRecord::MouseState

struct ButtonRecord {  // GFxButtonRecord
    enum Flags : unsigned char { kHitTest = 1,
                                 kDown = 2,
                                 kOver = 4,
                                 kUp = 8 };
    char unk00[0x5C];                   // 00
    unsigned char flags;                // 5C
    char unk5D[3];                      // 5D

    __forceinline bool MatchMouseState(int state) const {
        return (state == kMouseUp && (flags & kUp)) || (state == kMouseDown && (flags & kDown)) || (state == kMouseOver && (flags & kOver));
    }
};
static_assert(sizeof(ButtonRecord) == 0x60, "GFxButtonRecord layout");
struct ButtonDef {  // GFxButtonCharacterDef
    char unk00[0x28];                   // 00
    ButtonRecord* records;              // 28
    size_t numRecords;                  // 30
};
struct Button {  // GFxButtonCharacter
    char unk00[0x110];                  // 00
    ButtonDef* def;                     // 110
    char unk118[0x28];                  // 118
    int mouseState;                     // 140

    __forceinline const gfx::Rect& BoundsOfRecord(gfx::Rect* bounds, const void* matrix, unsigned record) {
        using Function = const gfx::Rect* (*)(Button*, gfx::Rect*, const void*, unsigned);
        return *(*(Function*)(*(char**)this + 0x2C0))(this, bounds, matrix, record);
    }
};
static_assert(offsetof(Button, def) == 0x110 && offsetof(Button, mouseState) == 0x140, "GFxButtonCharacter layout");
}  // namespace

static __forceinline float Min(float a, float b) { return a < b ? a : b; }
static __forceinline float Max(float a, float b) { return a > b ? a : b; }

extern "C" gfx::Rect* sub_140dd7b70(Button* self, gfx::Rect* bounds, const void* matrix) {
    *bounds = {};
    bool hasBounds = false;
    for (unsigned i = 0; i < self->def->numRecords; ++i) {
        if (!self->def->records[i].MatchMouseState(self->mouseState))
            continue;
        gfx::Rect buffer;
        const gfx::Rect part = self->BoundsOfRecord(&buffer, matrix, i);
        if (part.right == part.left && part.bottom == part.top)
            continue;
        if (!hasBounds) {
            *bounds = part;
            hasBounds = true;
            continue;
        }
        bounds->right = Max(bounds->right, part.right);
        bounds->bottom = Max(bounds->bottom, part.bottom);
        bounds->top = Min(part.top, bounds->top);
        bounds->left = Min(part.left, bounds->left);
    }
    return bounds;
}
