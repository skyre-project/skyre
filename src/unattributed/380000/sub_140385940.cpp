// name: UI_CopyTextToClipboard  // src: GUESS (confidence: high) (copies string via OpenClipboard/EmptyClipboard/SetClipboardData CF_TEXT; window handle from global U)
// Copies a NUL-terminated string to the clipboard (OpenClipboard/EmptyClipboard/GlobalAlloc/SetClipboardData).
#include <windows.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140385940_DAT_143230530: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140385940_DAT_143230530 {
    unsigned char _pad_0[0x18];
    unsigned char window[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140385940_DAT_143230530) == 0x20, "Struct_140385940_DAT_143230530 layout");
}
struct Main;

extern "C" Main* DAT_143230530;

extern "C" bool sub_140385940(char* Source /* src: GUESS (high) (string copied to the clipboard) */) {
    if (!Source)
        return false;
    size_t length = -1;  // src: GUESS (high) (counts chars up to the NUL)
    do {
        ++length;
    } while (Source[length]);
    if (!length || !OpenClipboard(*(HWND*)((Struct_140385940_DAT_143230530*)appMain)->window))
        return false;
    EmptyClipboard();
    HGLOBAL hMem = GlobalAlloc(0x2000, length + 1);  // src: GUESS (high) (GMEM_MOVEABLE buffer sized for the NUL)
    char* buffer = (char*)GlobalLock(hMem);  // src: GUESS (high) (locked pointer to the global block)
    strncpy_s(buffer, length + 1, Source, length);
    GlobalUnlock(hMem);
    HANDLE result = SetClipboardData(1, hMem);  // src: GUESS (medium) (CF_TEXT handle returned by SetClipboardData)
    CloseClipboard();
    return result != nullptr;
}
