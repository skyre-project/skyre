// name: BSScaleform::String::String  // src: GUESS (confidence: low) (constructor-shaped; sets a shared empty-string sentinel, concatenates str1+str2+src into a new buffe)
// sub_140cfccf0: string-pair allocator/constructor; allocates a buffer via sub_140cfdad0, copies Src, stores tagged pointer and a2.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cfccf0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cfccf0_self {
    long long stringData;                    // 00  src: GUESS (medium)
    long long pheap;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140cfccf0_self) == 0x10, "Struct_140cfccf0_self layout");
}

extern "C" char* GString_AllocDataCopy2(void* unused, void* alloc, unsigned long long len, unsigned long long flags, const char* str1, unsigned long long n5, const char* str2, unsigned long long n7);  // 140cfdad0
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec
extern "C" char DAT_1420cce00[];
extern "C" long DAT_1420cce08;

extern "C" long long* sub_140cfccf0(Struct_140cfccf0_self* self /* src: GUESS (medium) */, long long pheap /* name src: FO4_PDB */, const char* pdata1 /* name src: FO4_PDB */, const char* pdata2 /* name src: FO4_PDB */, const char* pdata3 /* name src: FO4_PDB */) {
    unsigned long long srcLen;  // src: GUESS (medium)
    unsigned long long len1;  // src: GUESS (medium)
    unsigned long long len2;  // src: GUESS (medium)
    long long buffer;  // src: GUESS (medium)
    // Start from the shared empty-string sentinel, then take a reference on it.
    self->stringData = (long long)Scaleform_String_NullData;
    _InterlockedExchangeAdd(&g_GString_data, 1);
    srcLen = 0xFFFFFFFFFFFFFFFFULL;
    // strlen-style loops: each null pointer counts as length 0.
    if (pdata1) {
        len1 = 0xFFFFFFFFFFFFFFFFULL;
        do
            ++len1;
        while (pdata1[len1]);
    } else {
        len1 = 0;
    }
    if (pdata2) {
        len2 = 0xFFFFFFFFFFFFFFFFULL;
        do
            ++len2;
        while (pdata2[len2]);
    } else {
        len2 = 0;
    }
    if (pdata3) {
        do
            ++srcLen;
        while (pdata3[srcLen]);
    } else {
        srcLen = 0;
    }
    // Allocate room for all three parts plus the header; str1/str2 are passed to the allocator as well.
    buffer = (long long)GString_AllocDataCopy2(self, (void**)pheap, srcLen + len2 + len1, 0, pdata1, len1, pdata2, len2);  // src: GUESS (low)
    // Copy src into the tail of the buffer, after the 0xC-byte header and the two prefixes.
    crt_memcpy((char*)buffer + len2 + len1 + 0xC, pdata3, srcLen);
    // Store the buffer pointer with bit 1 set as a tag.
    self->stringData = buffer | 2;
    self->pheap = pheap;
    return (long long*)self;  // src: GUESS (low)
}
