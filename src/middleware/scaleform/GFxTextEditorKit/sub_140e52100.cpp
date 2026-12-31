// name: GFxTextEditorKit::HasCompositionString  // src: SCALEFORM_SDK (identical code 1.000; declared bool GFxTextEditorKit::HasCompositionString(void)const)
// sub_140e52100: bool check of *(a1+0x28) and sub_140e40870(ptr+0x28) != 0
#include "types/GFxTextCompositionString.h"
#include "types/GFxTextEditorKit.h"

extern "C" size_t GetWideStringLength_40870(const GFxTextParagraph* text);  // 140e40870

extern "C" bool sub_140e52100(const GFxTextEditorKit* self) {
    return self->pComposStr && GetWideStringLength_40870(&self->pComposStr->String) != 0;
}
