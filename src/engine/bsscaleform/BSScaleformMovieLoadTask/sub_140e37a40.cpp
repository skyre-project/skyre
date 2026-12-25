// name: GFxSGMLCharIter<wchar_t>::StrCompare  // src: LE_MAP (matched by hand, confidence: medium: body, callers; GFxSGMLCharIter<wchar_t>::StrCompare: compares a wide string with a narrow one up to a length; the parser looks element and style names up with it)
// Compares wide string a1 against narrow string a2 for up to a3 chars via sub_140cfc3e0 (strncmp-style).
#include <stddef.h>

extern "C" int G_towlower(int c);  // 140cfc3e0

extern "C" int sub_140e37a40(unsigned short* wideStr /* src: GUESS (medium) */, char* narrowStr /* src: GUESS (medium) */, size_t maxCount /* src: GUESS (medium) */) {
    if (maxCount) {
        int initialCount = (int)maxCount;  // src: GUESS (medium)  saved for the final length math
        int wideCh, narrowCh;  // src: GUESS (medium)
        unsigned short* wideCur = wideStr;  // src: GUESS (medium)
        char* narrowCur = narrowStr;  // src: GUESS (medium)
        do {
            wideCh = G_towlower(*wideCur++);
            narrowCh = G_towlower((char)*narrowCur++);
            if (--maxCount == 0 || !wideCh)
                break;
            if (wideCh != narrowCh)
                return wideCh - narrowCh;
        } while (*narrowCur);
        if (wideCh != narrowCh || (!maxCount && !*narrowCur))
            return wideCh - narrowCh;
        size_t narrowLen = (size_t)-1;  // src: GUESS (medium)
        do
            ++narrowLen;
        while (narrowStr[narrowLen]);
        return initialCount - (int)narrowLen;
    } else {
        size_t len = (size_t)-1;  // src: GUESS (medium)
        do
            ++len;
        while (narrowStr[len]);
        return -(int)len;
    }
}
