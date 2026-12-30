// name: MessageHandler::IsCancelButton  // src: LE_MAP (?IsCancelButton@MessageHandler@@KGHPAUHWND__@@J@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 8.3)
#include <string.h>
#include "global_names.h"  // global names

// Opaque_140fdd0a0_hwnd: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fdd0a0_hwnd;

namespace {
// Struct_140fdd0a0_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fdd0a0_out {
    void* hwnd;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140fdd0a0_out) == 0x8, "Struct_140fdd0a0_out layout");
}
// EnumFunc: EnumWindows callback; if hwnd is a Button titled "Cancel", stores hwnd in *out and returns 0, else 1.
extern "C" __declspec(dllimport) int GetClassNameA(void*, char*, int);
extern "C" __declspec(dllimport) int GetWindowTextA(void*, char*, int);
extern "C" __declspec(dllimport) int _stricmp(const char*, const char*);
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" char DAT_1418aa588[];
extern "C" char DAT_141b544bc[];

extern "C" int sub_140fdd0a0(Opaque_140fdd0a0_hwnd* hwnd /* src: GUESS (high) */, Struct_140fdd0a0_out* out /* src: GUESS (high) */) {
    char buf[0x104];  // src: GUESS (high) window text/class name scratch buffer
    if (!hwnd)
        return 1;
    crt_memset(buf, 0, 0x104);  // zero the scratch buffer before reading the class name
    if (!GetClassNameA(hwnd, buf, 0x104))
        return 1;
    if (_stricmp(buf, str_Button))
        return 1;
    crt_memset(buf, 0, 0x104);
    if (!GetWindowTextA(hwnd, buf, 0x104))
        return 1;
    if (!buf[0])
        return 1;
    int cmpResult = _stricmp(buf, str_Cancel);  // src: GUESS (medium) strcmp result against "Cancel"
    if (cmpResult)
        return 1;
    out->hwnd = hwnd;
    return cmpResult;  // src: GUESS (low)
}
