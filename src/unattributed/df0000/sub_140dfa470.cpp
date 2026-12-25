// name: AddSearchInfo  // src: LE_MAP (?AddSearchInfo@@YAXPAUFontSearchPathInfo@GFxFontManager@@PBD11I1@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 5.2 above the next one)
// sub_140dfa470 -- build a message string from pieces into a temporary string buffer and hand it to sub_140dfa560(p1, ...)
#include "global_names.h"  // global names
struct GMemoryHeap;
struct GStringBuffer;

// Opaque_140dfa470_dest: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dfa470_dest;
extern "C" void* DAT_143275ae0;
extern "C" char DAT_141b58020[];
extern "C" char* GStringBuffer_ctor_fcaa0(GStringBuffer*, GMemoryHeap*);  // 140cfcaa0
extern "C" void Scaleform_StringBuffer_AppendString(GStringBuffer*, const void*, unsigned long long);  // 140cfdf30
extern "C" char* GFxFontManager_GetStyleName(int);  // 140dfc270
extern "C" void AddSearchInfo_fa560(void*, const void*);  // 140dfa560
extern "C" void sub_140cfd1d0(GStringBuffer*);
extern "C" void sub_140dfa470(Opaque_140dfa470_dest* dest /* src: GUESS (low) */, const char* part1 /* src: GUESS (low) */, const char* part2 /* src: GUESS (low) */, const char* part3 /* src: GUESS (low) */, unsigned code /* src: GUESS (low) */, const char* suffix /* src: GUESS (low) */) {
    if (dest != 0) {
        const char* sb[7];  // retail v12[7]: the 0x38-byte string buffer sub_140cfcaa0 constructs  // src: GUESS (medium)
        GStringBuffer_ctor_fcaa0((GStringBuffer*)sb, (GMemoryHeap*)GMemory_pGlobalHeap);
        Scaleform_StringBuffer_AppendString((GStringBuffer*)sb, part1, -1);
        Scaleform_StringBuffer_AppendString((GStringBuffer*)sb, part2, -1);
        Scaleform_StringBuffer_AppendString((GStringBuffer*)sb, part3, -1);
        const char* codeText = GFxFontManager_GetStyleName(code);  // src: GUESS (medium)
        Scaleform_StringBuffer_AppendString((GStringBuffer*)sb, codeText, -1);
        Scaleform_StringBuffer_AppendString((GStringBuffer*)sb, suffix, -1);
        const char* text = str_Empty_19;  // src: GUESS (medium)
        if (sb[0] != 0) text = sb[0];
        AddSearchInfo_fa560(dest, text);
        sub_140cfd1d0((GStringBuffer*)sb);
    }
}
