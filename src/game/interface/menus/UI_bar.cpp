// UI_bar: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_bar.h
#include "types/UI_bar.h"
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_141b5c180[];
extern "C" char DAT_141b5aaf0[];
extern "C" char DAT_1420db890[];

// sub_141607070  name: MenuBase::MenuBase  // src: GUESS (confidence: low) (constructor: calls base ctor with default rect, sets vtables and zeroes fields)
UI_bar* UI_bar::MenuBase() {
    SKD_FN(141607070);
    UI_bar* self /* src: GUESS (medium) */ = this;
    float rect[4];  // src: GUESS (medium)
    // default rect passed to the UI_element base constructor
    memcpy(rect, kVec4_0_0_1_1, sizeof(rect));
    self->UI_element::Construct(0, 0, rect);
    UI_bar* bytes = self;  // src: GUESS (medium)
    // initialise the object's vtable pointers and cleared fields
    bytes->visible = 1;
    *(void**)self = UI_bar_vftable;
    *(void**)&bytes->viewport = g_MenuManager_UpdateViewportLayout_vector_4;
    bytes->button3 = 0;
    bytes->hitId = 0;
    bytes->barImage = 0;
    return self;
}

// sub_1416071f0  name: UI_bar::UI_bar  // src: GUESS (confidence: medium) (Calls a base init with a constant rect, sets vtable and fields, returns this; a constructor shape)
UI_bar* UI_bar::Construct(void* parent /* src: GUESS (medium) */) {
    SKD_FN(1416071f0);
    UI_bar* self /* src: GUESS (high) */ = this;
    __m128 rect = _mm_load_ps((const float*)kVec4_0_0_1_1);  // src: GUESS (medium)
    self->UI_element::Construct(parent, 0, (const float*)&rect);
    self->visible = 1;
    *(void**)self = UI_bar_vftable;
    self->barImage = 0;
    self->hitId = 0;
    return self;
}
