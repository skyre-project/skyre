// UI_image3: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_image3.h
#include "types/UI_image3.h"
#include "global_names.h"  // global names
struct UI_element;
struct UI_image;
extern "C" char DAT_141b59880[];
extern "C" UI_image* UI_image_ctor(UI_image* self, UI_element* a2);  // 1415f5e30

// sub_1415e7e80  name: UI_image3::UI_image3  // src: GUESS (confidence: high) (calls base UI_image::UI_image, then stores a derived vtable pointer and returns this)
// UI_image3 ctor: base init via sub_1415f5e30, set vptr to UI_image3 vftable, return this.
UI_image3* UI_image3::Construct(void* params /* src: GUESS (low) */) {
    SKD_FN(1415e7e80);
    char* self = (char*)this;
    UI_image_ctor((UI_image*)self, (UI_element*)params);
    *(void**)self = UI_image3_vftable;
    return (UI_image3*)self;
}
