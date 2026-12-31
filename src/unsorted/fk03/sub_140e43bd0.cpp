// name: GStyledText::ParseHtml  // src: FO4_PDB (order: Scaleform::Render::Text::StyledText::ParseHtml; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 23, here 23)
// sub_140e43bd0: 9-argument forwarding thunk to sub_140e38050
#include "types/Struct_140e44c20.h"
#include "types/GFxTextParagraphFormat.h"
#include "types/GFxTextFormat.h"
#include "types/GFxTextStyleManager.h"
#include "skd_ints.h"

extern "C" char Scaleform_Render_Text_StyledText_ParseHtmlImpl_wchar_t(void* self, void* textChars, unsigned long long textLength, void* imageList, char insertNewlines, char collapseSpaces, void* styleSheet, void* defaultFormat, void* defaultParagraph);  // 140e38050

extern "C" char sub_140e43bd0(
    char* self,
    unsigned short* phtml /* src: GUESS (medium) */,
    u64 htmlSize /* src: GUESS (medium) */,
    Struct_140e44c20* pimgInfoArr /* src: GUESS (medium) */,
    char multiline /* src: GUESS (medium) */,
    char condenseWhite /* src: GUESS (medium) */,
    GFxTextStyleManager* pstyleMgr /* src: GUESS (medium) */,
    GFxTextFormat* defTxtFmt /* src: GUESS (medium) */,
    GFxTextParagraphFormat* defParaFmt /* src: GUESS (medium) */) {
    return Scaleform_Render_Text_StyledText_ParseHtmlImpl_wchar_t(self, phtml, htmlSize, pimgInfoArr, multiline, condenseWhite, pstyleMgr, defTxtFmt, defParaFmt);
}
