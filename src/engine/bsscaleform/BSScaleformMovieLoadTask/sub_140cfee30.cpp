// name: BSString::ReplaceSubstring  // src: GUESS (confidence: low) (rebuilds buffer as prefix+replacement+suffix, retags handle, returns replacement length)
#include <intrin.h>
// sub_140cfee30: rebuild tagged string buffer (prefix + replacement + suffix), retag *a1, return prefix length
#include <windows.h>
#include <string.h>
#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cfee30_oldBlock: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cfee30_oldBlock {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char chars[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cfee30_oldBlock) == 0x10, "Struct_140cfee30_oldBlock layout");
}

namespace {
// Struct_140cfee30_newStr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cfee30_newStr {
    unsigned char _pad_0[0x8];
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char chars[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cfee30_newStr) == 0x10, "Struct_140cfee30_newStr layout");
}

extern "C" void crt_report_rangecheckfailure(void);  // 1415a8630
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void GUTF8Util_EncodeChar(void* dst, void* outLen, unsigned int ucsChar);  // 140d05040
extern "C" long long UTF8Util_GetByteIndex(long long a, const char* p, long long b);  // 140d05260
extern "C" void* crt_memcpy(void* d, const void* s, unsigned long long n);  // 1415a97ec
extern "C" unsigned long long DAT_1420da488;
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" volatile long DAT_1420cce08;
extern "C" char DAT_1420cce00[];

extern "C" size_t sub_140cfee30(size_t* bufHandle /* src: GUESS (low) */, unsigned int replKey /* src: GUESS (low) */, size_t prefixLimit /* src: GUESS (low) */) {
    u64 cookie = security_cookie;  // src: GUESS (low) (passed to the release call at the end)
    size_t allocator = 0;  // allocator object, chosen by the tag bits of *bufHandle (src: GUESS (low))
    size_t srcLen = 0;  // length of the replacement, written by sub_140d05040 (src: GUESS (low))
    size_t prefixLen = prefixLimit;  // src: GUESS (medium)
    unsigned char replBuf[8];  // src: GUESS (medium)
    GUTF8Util_EncodeChar(replBuf, &srcLen, replKey);  // src: GUESS (low)
    size_t replLen = srcLen;  // src: GUESS (medium)
    if (srcLen >= 8)
        crt_report_rangecheckfailure();
    size_t tagged = *bufHandle;  // src: GUESS (medium)
    size_t oldBlock = tagged & 0xFFFFFFFFFFFFFFFCULL;  // src: GUESS (medium)
    replBuf[srcLen] = 0;
    size_t oldLen = *(size_t*)(tagged & 0xFFFFFFFFFFFFFFFCULL) & 0x7FFFFFFFFFFFFFFFULL;  // src: GUESS (medium)
    if ((long long)replLen < 0) {
        replLen = 0xFFFFFFFFFFFFFFFFULL;
        do ++replLen;
        while (replBuf[replLen]);
    }
    if (*(long long*)(tagged & 0xFFFFFFFFFFFFFFFCULL) >= 0) {
        prefixLen = UTF8Util_GetByteIndex(prefixLimit, (const char*)((Struct_140cfee30_oldBlock*)oldBlock)->chars, 0xFFFFFFFFFFFFFFFFULL);
        tagged = *(unsigned int*)bufHandle;
    }
    int tagBits = tagged & 3;  // src: GUESS (medium)
    if (tagBits) {
        int tagKind = tagBits - 1;  // src: GUESS (medium)
        if (tagKind) {
            if (tagKind == 1)
                allocator = bufHandle[1];
        } else {
            allocator = (size_t)GMemory_pGlobalHeap->vtbl->GetAllocHeap(GMemory_pGlobalHeap, bufHandle);
        }
    } else {
        allocator = (size_t)GMemory_pGlobalHeap;
    }
    size_t newLen = replLen + oldLen;  // src: GUESS (medium)
    Struct_140cfee30_newStr* newStr;  // src: GUESS (medium)
    if (newLen) {
        newStr = (Struct_140cfee30_newStr*)(*(void* (**)(void*, size_t, int))(*(char**)allocator + 0x50))((void*)allocator, newLen + 0x10, 0);
        ((char*)newStr)[newLen + 0xC] = 0;
        newStr->refCount = 1;
        *(size_t*)newStr = newLen;
    } else {
        // empty result: share the static empty-string block and bump its refcount
        _InterlockedExchangeAdd(&g_GString_data, 1);
        newStr = (Struct_140cfee30_newStr*)Scaleform_String_NullData;
    }
    size_t prefix = prefixLen;  // src: GUESS (medium)
    crt_memcpy(&newStr->chars, ((Struct_140cfee30_oldBlock*)oldBlock)->chars, prefixLen);
    crt_memcpy((char*)newStr + prefix + 0xC, replBuf, replLen);
    crt_memcpy((char*)newStr + prefix + replLen + 0xC, (char*)oldBlock + prefix + 0xC, oldLen - prefix);
    *bufHandle = (size_t)newStr | (*(unsigned int*)bufHandle & 3);
    // drop the old block's reference; free it when this was the last one
    if (_InterlockedExchangeAdd((volatile long*)((Struct_140cfee30_oldBlock*)oldBlock)->refCount, -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)oldBlock);
    crt_security_check_cookie(cookie);
    return srcLen;  // src: GUESS (low)
}
