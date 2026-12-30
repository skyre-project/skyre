// NiPath: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPath.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPath.cpp.
#include "types/NiPath.h"
#include "types/Struct_1401f2c80.h"
extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleA(const char* name);
extern "C" __declspec(dllimport) unsigned long __stdcall GetModuleFileNameA(void* mod, char* buf, unsigned long size);
extern "C" void* crt_strrchr_a97fe(const char* s, int c);
extern "C" bool ReturnFalse_ad760(void* path);

// sub_140ead8c0  name: NiPath::GetExecutableDirectory  // src: FO4_PDB (?GetExecutableDirectory@NiPath@@SA_NPEAD_K@Z, matched within its source file (tools: small pool), confidence: medium: score 13.2, gap 6.0)
// sub_140ead8c0 -- fetch the directory of the running executable into `buf` (capacity `size`):
// GetModuleFileNameA on the main module, cut after the last '\' (or '/'), then normalise the
// result with sub_140ead760.  Fails (false) when the call fails or the path was truncated.
// static
// body: MUDCRAB (unmapped/support/FreeFunction_ead8c0.cpp)
bool NiPath::GetExecutableDirectory(char* buf /* src: GUESS (high) */, size_t size /* src: GUESS (high) */) {
    SKD_FN(140ead8c0);
    size_t written = GetModuleFileNameA(GetModuleHandleA(0), buf, size);  // src: GUESS (high)
    if (written == 0) return false;
    if (written == size) return false;  // truncated
    Struct_1401f2c80* lastSep = (Struct_1401f2c80*)crt_strrchr_a97fe(buf, 0x5c);  // src: GUESS (high) backslash search
    if (!lastSep) {
        lastSep = (Struct_1401f2c80*)crt_strrchr_a97fe(buf, 0x2f);  // fall back to '/'
        if (!lastSep) return false;
    }
    lastSep->textAfterSeparator = 0;
    ReturnFalse_ad760(buf);
    return true;
}
