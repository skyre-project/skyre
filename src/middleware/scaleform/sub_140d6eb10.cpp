// name: GLock::GLock  // src: SCALEFORM_SDK (called from a matched function 0.938; declared GLock::GLock(unsigned int))
// sub_140d6eb10 -- InitializeCriticalSectionAndSpinCount shim: resolve the API from kernel32 once,
// fall back to InitializeCriticalSection when unavailable. Returns the critical section.
#include "mem_tag_scope_field64.h"
#include "global_names.h"
// Opaque_140d6eb10_cs: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d6eb10_cs;
// Opaque_140d6eb10_h: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d6eb10_h;
extern "C" __declspec(dllimport) void* __stdcall LoadLibraryW(const wchar_t*);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void*, const char*);
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void*);
extern "C" char DAT_1432765f7;
extern "C" void* DAT_1432765f8;

extern "C" void* sub_140d6eb10(Opaque_140d6eb10_cs* cs, unsigned spin) {
    if (DAT_1432765f7 == 0) {
        Opaque_140d6eb10_h* h = (Opaque_140d6eb10_h*)(LoadLibraryW(L"kernel32.dll"));
        g_pfnInitializeCriticalSectionAndSpinCount = GetProcAddress(h, "InitializeCriticalSectionAndSpinCount");
        DAT_1432765f7 = 1;
    }
    if (g_pfnInitializeCriticalSectionAndSpinCount == 0) {
        InitializeCriticalSection(cs);
        return cs;
    }
    ((int(__stdcall*)(void*, unsigned))g_pfnInitializeCriticalSectionAndSpinCount)(cs, spin);
    return cs;
}
