// GFxMouseState -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 2 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>

namespace gfx {
struct WeakPtrProxy;
}

struct GFxMouseState {
    gfx::WeakPtrProxy* TopmostEntity;       // 00  // src: SCALEFORM_SDK (GWeakPtr<GFxASCharacter>) +0x0 (old: unk00)
    gfx::WeakPtrProxy* PrevTopmostEntity;   // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    gfx::WeakPtrProxy* ActiveEntity;        // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    uint32_t CurButtonsState;            // 18  // src: SCALEFORM_SDK
    uint32_t PrevButtonsState;           // 1C  // src: SCALEFORM_SDK
    float LastPosition[2];               // 20  // src: SCALEFORM_SDK (GPointF)
    uint32_t CursorType;                 // 28  // src: SCALEFORM_SDK
    union {
        uint8_t flags;                   // 2C  // src: GUESS (confidence: medium) (all five at once)
        struct {
            bool TopmostEntityIsNull : 1;  // src: SCALEFORM_SDK (null on purpose: there was nothing under the mouse)
            bool PrevTopmostEntityWasNull : 1;  // src: SCALEFORM_SDK
            bool MouseInsideEntityLast : 1;     // src: SCALEFORM_SDK
            bool MouseMoved : 1;                // src: SCALEFORM_SDK
            bool Activated : 1;                 // src: SCALEFORM_SDK
        };
    };
    unsigned char _pad_2D[0x3];

    __forceinline void Reset() {
        CursorType = 0;
        PrevButtonsState = CurButtonsState = 0;
        LastPosition[0] = LastPosition[1] = 0.0f;
        TopmostEntityIsNull = PrevTopmostEntityWasNull = MouseInsideEntityLast = MouseMoved = Activated = false;
    }
};
static_assert(sizeof(GFxMouseState) == 0x30 && offsetof(GFxMouseState, CurButtonsState) == 0x18 && offsetof(GFxMouseState, LastPosition) == 0x20 &&
                  offsetof(GFxMouseState, flags) == 0x2C,
              "GFxMouseState layout");
