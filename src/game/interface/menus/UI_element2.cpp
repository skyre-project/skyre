// UI_element2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_element2.h
#include "polymorphic_object.h"
#include "types/UI_element2.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_141b5ad50[];
extern "C" char DAT_141b5c180[];

// sub_14160a9a0  name: UI_element2::ClearElements  // src: GUESS (confidence: low) (resets vtable, calls vfunc[0]1 on each vector element, clears end pointer, tail-calls base cleanup)
// sub_14160a9a0: UI_element2 ctor-style reset: set vtable, release vector elements via vfunc[0](1), clear end, tail-call base cleanup.
void UI_element2::ClearElements() {
    SKD_FN(14160a9a0);
    UI_element2* self /* src: GUESS (high) */ = this;
    unsigned long long index = 0;  // src: GUESS (medium) loop counter over element slots
    *(long long*)self = (long long)UI_element2_vftable;
    long long elements = (long long)self->childrenBegin;  // src: GUESS (medium) element array begin
    if ((((long long)self->childrenEnd - elements) >> 3)) {
        do {
            void* element = *(void**)(elements + 8 * index);  // src: GUESS (medium) pointer to element object
            if (element)
                ((PolymorphicObject*)element)->DeletingDtor(1);
            // re-read the array bounds each pass: the virtual call may change the vector
            elements = (long long)self->childrenBegin;
            ++index;
        } while (index < (unsigned long long)(((long long)self->childrenEnd - elements) >> 3));
    }
    self->childrenEnd = elements;
    return self->Destruct();
}

// sub_14160aa20  name: UIComponent::UIComponent  // src: GUESS (confidence: low) (sets vtable at offset 0, initializes fields, calls base init with a rect; looks like a constructor)
UI_element2* UI_element2::UIComponent() {
    SKD_FN(14160aa20);
    UI_element2* self /* src: GUESS (high) */ = this;
    __m128 rect = _mm_load_ps((const float*)kVec4_0_0_1_1);  // src: GUESS (medium) passed as float rect to sub_1415e7a50
    self->Construct(0, 0, (const float*)&rect);
    UI_element2* bytes = self;  // src: GUESS (low)
    // Field defaults set after the base init; offsets only, no header types available.
    *(unsigned short*)&bytes->visible = 0x101;
    *(void**)bytes = UI_element2_vftable;
    *(unsigned long long*)&bytes->left = 0;
    bytes->right = 1.0f;
    bytes->bottom = 1.0f;
    bytes->button3 = 0;
    bytes->unk50 = 0x10;
    return self;
}
