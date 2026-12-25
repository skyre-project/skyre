// name: ShowTopmostMessageBox  // src: GUESS (confidence: medium) (wraps MessageBoxA with a NULL owner and flag 0x40000 MB_TOPMOST, returns 0)
// sub_14156ac80: MessageBoxA(NULL, text, caption, 0x40000); returns 0.
#include <windows.h>

extern "C" int sub_14156ac80(const char* lpText /* src: GUESS (medium) */, const char* lpCaption /* src: GUESS (medium) */) {
    MessageBoxA(nullptr, lpText, lpCaption, 0x40000u);
    return 0;
}
