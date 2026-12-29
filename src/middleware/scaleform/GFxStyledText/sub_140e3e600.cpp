// name: GFxStyledText::EnsureTermNull  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.782; declared void GFxStyledText::EnsureTermNull(void))
// sub_140e3e600: look up last entry of a1[3] (fallback sub_140e3c150), tail-call sub_140e3ca90 unless last char is CR/LF.
#include "skd_ints.h"
#include "types/ScaleformStyledTextRecord.h"
typedef unsigned long long u64;
extern "C" ScaleformStyledTextRecord* Scaleform_Render_Text_StyledText_AppendNewParagraph(char* self, void* p);  // 140e3c150
extern "C" void GFxTextParagraph_AppendTermNull(u64* self, void* pallocator, long long pdefTextFmt);  // 140e3ca90
typedef u64* (*Fn3)(u64*, void*, long long);

extern "C" u64* sub_140e3e600(u64* self /* src: GUESS (medium) */) {
    u64* entry;  // src: GUESS (medium)
    s64 index = (long long)self[4] - 1;  // src: GUESS (high)
    if ((index >= 0 && index < (long long)(int)self[4] &&
         (entry = ((u64**)self[3])[index]) != 0) ||
        (entry = (u64*)Scaleform_Render_Text_StyledText_AppendNewParagraph((char*)self, nullptr)) != 0)  // src: GUESS (low)
    {
        u64 len = entry[1];  // src: GUESS (medium)
        if (!len)
            return ((Fn3)GFxTextParagraph_AppendTermNull)(entry, (void*)self[2], self[7]);
        u64 lastIndex = len - 1;  // src: GUESS (medium)
        unsigned short* lastChar;  // src: GUESS (medium)
        if (entry[0] && lastIndex < len)
            lastChar = &((unsigned short*)entry[0])[lastIndex];
        else
            lastChar = nullptr;
        unsigned short ch = *lastChar;  // src: GUESS (medium)
        if (ch != 0xD && ch != 0xA)
            return ((Fn3)GFxTextParagraph_AppendTermNull)(entry, (void*)self[2], self[7]);
    }
    return entry;  // src: GUESS (low)
}
