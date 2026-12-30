// name: GString::AllocDataCopy2  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.899; declared GString::DataDesc * GString::AllocDataCopy2(GMemoryHeap *,unsigned __int64,unsigned __int64,char const *,unsigned __int64,char const *,unsigned __int64))
// sub_140cfdad0 -- build a concatenated-string pool record: if len==0 bump the shared empty record's refcount (DAT_1420cce08) and use DAT_1420cce00;
// else rec = alloc->vfn[10](alloc, len+0x10, 0): rec[len+0xc]=0, rec+8 = 1, rec[0] = len|flags. Then copy p5[p6] at rec+0xc and p7[p8] after it. Returns rec.
#include "types/GString.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cfdad0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cfdad0_rec {
    unsigned long long sizeAndFlags;           // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char chars[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cfdad0_rec) == 0x10, "Struct_140cfdad0_rec layout");
}
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec: memcpy thunk
extern "C" char DAT_1420cce00[];
extern "C" volatile long DAT_1420cce08;

extern "C" char* sub_140cfdad0(GString* unused, void** alloc /* src: GUESS (medium) */, unsigned long long len /* src: GUESS (medium) */, unsigned long long flags /* src: GUESS (medium) */,
                               const char* str1 /* src: FO4_PDB */ /* src: GUESS (medium) */, unsigned long long len1 /* src: GUESS (medium) */, const char* str2 /* src: FO4_PDB */ /* src: GUESS (medium) */, unsigned long long len2 /* src: GUESS (medium) */) {
    Struct_140cfdad0_rec* rec;  // src: GUESS (medium)
    if (len == 0) {
        // shared empty record: just take another reference
        _InterlockedExchangeAdd(&g_GString_data, 1);
        rec = (Struct_140cfdad0_rec*)Scaleform_String_NullData;
    } else {
        rec = (Struct_140cfdad0_rec*)((char* (*)(void*, unsigned long long, int))(*(void***)alloc)[0x50 / 8])(alloc, len + 0x10, 0);
        ((char*)rec)[len + 0xC] = 0;
        rec->refCount = 1;
        rec->sizeAndFlags = len | flags;
    }
    crt_memcpy(&rec->chars, str1, len1);
    crt_memcpy((char*)&rec->chars + len1, str2, len2);
    return (char*)rec;
}
