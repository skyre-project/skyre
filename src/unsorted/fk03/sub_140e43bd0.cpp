// name: GStyledText::ParseHtml  // src: FO4_PDB (order: Scaleform::Render::Text::StyledText::ParseHtml; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 23, here 23)
// sub_140e43bd0: 9-argument forwarding thunk to sub_140e38050
#include "types/Struct_140e44c20.h"
#include "skd_ints.h"

// Opaque_140e38050_a8: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e38050_a8;

// Opaque_140e38050_a9: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e38050_a9;

// Opaque_140e43bd0_a7: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e43bd0_a7;
extern "C" char Scaleform_Render_Text_StyledText_ParseHtmlImpl_wchar_t(void* self, void* textChars, unsigned long long textLength, void* imageList, char insertNewlines, char collapseSpaces, void* styleSheet, void* defaultFormat, void* defaultParagraph);  // 140e38050

extern "C" char sub_140e43bd0(
    char* self,
    unsigned short* phtml /* src: GUESS (medium) */,
    u64 htmlSize /* src: GUESS (medium) */,
    Struct_140e44c20* pimgInfoArr /* src: GUESS (medium) */,
    char multiline /* src: GUESS (medium) */,
    char condenseWhite /* src: GUESS (medium) */,
    Opaque_140e43bd0_a7* pstyleMgr /* src: GUESS (medium) */,
    Opaque_140e38050_a8* defTxtFmt /* src: GUESS (medium) */,
    Opaque_140e38050_a9* defParaFmt /* src: GUESS (medium) */) {
    return Scaleform_Render_Text_StyledText_ParseHtmlImpl_wchar_t(self, phtml, htmlSize, pimgInfoArr, multiline, condenseWhite, pstyleMgr, defTxtFmt, defParaFmt);
}
