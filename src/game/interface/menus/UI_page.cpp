// UI_page: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_page.h
#include "types/UI_page.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_141b5c180[];
extern "C" char DAT_141b59d88[];

// sub_1415f29d0  name: UI_page::UI_page  // src: GUESS (confidence: medium) (Calls base init with a constant rect, then writes the vftable into self; the class name comes from t)
// sub_1415f29d0: UI_page ctor thunk; builds rect from constant, calls base init, sets vftable.
UI_page* UI_page::Construct() {
    SKD_FN(1415f29d0);
    UI_page* self /* src: GUESS (high) */ = this;
    __m128 rect = *(__m128*)kVec4_0_0_1_1;  // src: GUESS (medium) constant rect copied from data
    self->UI_element::Construct(0, 0, (const float*)&rect);  // base UI_element init with no parent
    *(void**)self = UI_page_vftable;  // sets vftable
    return self;
}
