// name: GFxStyledText::ParseHtml  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.708; declared bool GFxStyledText::ParseHtml(char const *,unsigned __int64,GArrayDH<GFxStyledText::HTMLImageTagInfo,2,GArrayDefaultPolicy> *,bool,bool,GFxTextStyleManager const *,GFxTextFormat const *,GFxTextParagraphFormat const *))
#include "types/GFxTextStyleManager.h"
#include "types/GFxTextParagraphFormat.h"
#include "types/GFxTextFormat.h"
#include "types/GFxStyledText.h"
#include "types/Struct_140e44c20.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long GUTF8Util_DecodeString(void* dst, char* src, unsigned long long n);  // 140d04c20
extern "C" unsigned char Scaleform_Render_Text_StyledText_ParseHtmlImpl_wchar_t(char* self, unsigned short* buf, long long len, Struct_140e44c20* imageList, char insertNewlines, char collapseSpaces, long long styleSheet, long long defaultFormat, long long defaultParagraph);  // 140e38050

extern "C" unsigned char sub_140e43af0(GFxStyledText* self /* src: GUESS (low) */, char* src /* src: GUESS (medium) */, unsigned long long charCount /* src: GUESS (medium) */, Struct_140e44c20* opt4 /* src: GUESS (low) */, char flag5 /* src: GUESS (low) */, char flag6 /* src: GUESS (low) */, GFxTextStyleManager* ctx7 /* src: GUESS (low) */, GFxTextFormat* ctx8 /* src: GUESS (low) */, GFxTextParagraphFormat* ctx9 /* src: GUESS (low) */) {
    // buffer holds charCount wide chars plus a terminator
    unsigned short* buf = (unsigned short*)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 2 * charCount + 2, 0);  // src: GUESS (medium)
    long long len = GUTF8Util_DecodeString(buf, src, charCount);  // src: GUESS (medium)
    unsigned char result /* src: GUESS (medium) */ = Scaleform_Render_Text_StyledText_ParseHtmlImpl_wchar_t((char*)self, buf, len, opt4, flag5, flag6, (long long)ctx7, (long long)ctx8, (long long)ctx9);
    // release the temporary buffer before returning
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, buf);
    return result;
}
