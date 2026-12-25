// name: RegisterDataFileIfExists  // src: GUESS (confidence: low) (formats "data/%s", checks path existence via eb3a20, then inserts name into global set and notifies)
#include "task_msg_handle_lock_ref_helpers.h"
#include "global_names.h"  // global names
struct TESDataHandler;

// Opaque_14060b4f0_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14060b4f0_arg4;
// sub_14060b4f0 -- format "data/%s", and if 140eb3a20 accepts that path, register the name (copy via eb0f90, 1c2e00 into the global set,
// notify ec0250), then release the formatted buffer.
extern "C" void FormatString_27190(void*, const char*, void*, void*);  // 140127190
extern "C" unsigned int FileFinder_Exist(void* ctx, const char* path, void* out, unsigned int flags, int depth);  // 140eb3a20
extern "C" void* BSFixedString_ctor_b0f90(void*, const char*);  // 140eb0f90
extern "C" void TESDataHandler_CloseRegisteredArchive(void*, const void*);  // 1401c2e00
extern "C" unsigned int BSResource_DeleteFile(const void*);  // 140ec0250
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void* DAT_1433016a0;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" char DAT_141b58020[];
namespace {
struct StrBuf {
    char* p;
    int n;
    __forceinline StrBuf() : p(0), n(0) {}
    __forceinline ~StrBuf() {
        if (p) MMFree(p);
    }
};
struct Name8 {
    char b[8];
    __forceinline Name8(void* s) { BSFixedString_ctor_b0f90(this, (const char*)s); }
    __forceinline ~Name8() { BSFixedString_Release(this); }
};
}
extern "C" void sub_14060b4f0(void* name /* src: GUESS (medium) */, void*, void*, Opaque_14060b4f0_arg4* arg4 /* src: GUESS (low) */) {
    StrBuf buf;  // src: GUESS (medium)
    FormatString_27190(&buf, "data/%s", name, arg4);
    char* path = buf.p;  // src: GUESS (high)
    if (FileFinder_Exist(FileFinder_pFinder, path ? path : str_Empty_19, 0, 1, -1) != 0) {
        Name8 tmp(name);  // src: GUESS (medium)
        TESDataHandler_CloseRegisteredArchive(g_pTESDataHandler, &tmp);
        BSResource_DeleteFile(path ? path : str_Empty_19);
    }
}
