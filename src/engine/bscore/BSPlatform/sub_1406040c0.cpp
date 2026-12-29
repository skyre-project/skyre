// name: BSPlatform_ProcessModsFolder  // src: GUESS (confidence: low) (builds a "Mods" path string from records, checks it exists via sub_140eb3a20, then calls sub_140ec02)
// sub_1406040c0: builds a "Mods" path from the input records, checks existence, and invokes sub_140ec0250.
#include <stdint.h>
#include "global_names.h"  // global names

typedef uint64_t u64;

struct Rec;

extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" void BuildManifestPath(void* a1, void* a2, const char* subPath, void* a4);  // 140647570
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" unsigned int FileFinder_Exist(void* ctx, const char* path, void* out, unsigned int flags, int depth);  // 140eb3a20
extern "C" unsigned int BSResource_DeleteFile(const void* path);  // 140ec0250
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

extern "C" void* DAT_1433016a0;

namespace {
struct Arg1Guard {
    char* p;
    __forceinline ~Arg1Guard() { BSPlatform_ContentId_dtor(p); }
};
struct Arg2Guard {
    char* p;
    __forceinline ~Arg2Guard() { FreeBlockAndNull_Member08(p); }
};
struct StrHolder {
    u64 val;
    __forceinline StrHolder() : val(0) {}
    __forceinline ~StrHolder() { BSFixedString_Release(&val); }
};
struct TempRec40 {
    char data[0x28];
    __forceinline TempRec40(const Rec* src) { BSPlatform_ContentId_ContentId_Copy(this, src); }
    __forceinline ~TempRec40() { BSPlatform_ContentId_dtor(this); }
};
}

extern "C" void sub_1406040c0(Rec* recA /* src: GUESS (low) */, Rec* recB /* src: GUESS (low) */, Rec* recC /* src: GUESS (low) */) {
    Arg2Guard g3{(char*)recC};
    Arg2Guard g2{(char*)recB};
    Arg1Guard g1{(char*)recA};

    StrHolder modsPath;  // src: GUESS (medium) holds the "Mods" path string
    char pathBuf[24];  // src: GUESS (low) scratch record storage
    Rec* modsRec = (Rec*)Rec_ctor_e7ac0(pathBuf, recB);  // src: GUESS (medium)
    {
        TempRec40 tmp(recA);  // src: GUESS (low) temporary copy scoped to the call
        BuildManifestPath(&tmp, modsRec, "Mods", &modsPath.val);
    }
    if (FileFinder_Exist(FileFinder_pFinder, (const char*)modsPath.val, 0, 1, -1)) {
        BSResource_DeleteFile((const char*)modsPath.val);
    }
}
