// name: GFxTextDocView::GetText  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared GString GFxTextDocView::GetText(void)const)
// sub_140e4de40: forwards this->field_10 and arg2 to sub_140e413d0, returns arg2.
#include "types/Struct_140d9e690.h"
#include "types/GFxTextDocView.h"
#include <stddef.h>
#include <stdint.h>

extern "C" void GFxStyledText_GetText_413d0(void* a, void* b);  // 140e413d0

extern "C" Struct_140d9e690* sub_140e4de40(GFxTextDocView* self /* src: GUESS (medium) */, Struct_140d9e690* value /* src: GUESS (low) */) {
    GFxStyledText_GetText_413d0(self->pDocument, value);  // src: GUESS (low)
    return value;  // src: GUESS (low)
}
