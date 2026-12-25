// Shared declarations for the bsa56 header (retail externs + small RAII helpers).
#pragma once
#include <string.h>

extern "C" {
void BSFixedString_ctor_b0f90(void* out, const char* s);
void BSFixedString_Release(void* s);
void TESDataHandler_CloseRegisteredArchive(void* mgr, void* s);
void* TESDataHandler_GetListFile(void* mgr, const char* name);
void TESFile_SetChecked(void* p, int v);
void TESFile_CloseTES(void* p, bool v);
void TESDataHandler_RemoveListFile(void* mgr, void* p);
int FileFinder_Exist(void* obj, const void* s, void* a, unsigned b, int c);
int BSResource_DeleteFile(const char* s);
extern void* DAT_1433016a0;
extern void* DAT_14219ded8;
}

namespace {
// BSFixedString-like handle object built from a C string.
struct BSStr {
    char buf[16];
    BSStr(const char* s) { BSFixedString_ctor_b0f90(buf, s); }
    ~BSStr() { BSFixedString_Release(buf); }
};
}
