// name: GString::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.732; declared void GString::operator=(GStringBuffer const &))
// Copies a source string into a new refcounted buffer, swaps the tagged pointer in *a1, and releases the old buffer.
#include "types/GStringBuffer.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cfd330_oldBuf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cfd330_oldBuf {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cfd330_oldBuf) == 0xC, "Struct_140cfd330_oldBuf layout");
}

namespace {
// Struct_140cfd330_newBuf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cfd330_newBuf {
    unsigned char _pad_0[0x8];
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char chars[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cfd330_newBuf) == 0x10, "Struct_140cfd330_newBuf layout");
}

extern "C" char DAT_141b58020[];
extern "C" char DAT_1420cce00[];
extern "C" char DAT_1420cce08[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void* crt_memcpy(void*, const void*, size_t);  // 1415a97ec

extern "C" __int64 sub_140cfd330(__int64* handle /* src: GUESS (medium) */, GStringBuffer* source /* src: GUESS (medium) */) {
    __int64 oldBits = *handle;  // src: GUESS (medium)
    const char* srcChars = (int64_t)source->pData ? (const char*)(int64_t)source->pData : str_Empty_19;  // src: GUESS (medium)
    size_t srcLen = source->Size;  // src: GUESS (medium)
    Struct_140cfd330_oldBuf* oldBuf = (Struct_140cfd330_oldBuf*)(oldBits & -4);  // src: GUESS (medium)
    char* heap = nullptr;  // src: GUESS (medium)
    // Low two bits of the handle select which allocator owns the buffer.
    int tag = oldBits & 3;  // src: GUESS (medium)
    if (tag) {
        int tagMinusOne = tag - 1;  // src: GUESS (medium)
        if (tagMinusOne) {
            if (tagMinusOne == 1) heap = (char*)(handle[1]);
        } else {
            heap = (char*)GMemory_pGlobalHeap->vtbl->GetAllocHeap(GMemory_pGlobalHeap, handle);
        }
    } else {
        heap = (char*)GMemory_pGlobalHeap;
    }
    Struct_140cfd330_newBuf* newBuf;  // src: GUESS (medium)
    if (srcLen) {
        newBuf = (Struct_140cfd330_newBuf*)(*(void* (**)(void*, size_t, int))(*(char**)heap + 0x50))(heap, srcLen + 0x10, 0);
        ((char*)newBuf)[srcLen + 0xc] = 0;
        newBuf->refCount = 1;
        *(size_t*)newBuf = srcLen;
    } else {
        // Empty string: share the static empty buffer and take a reference on it.
        _InterlockedExchangeAdd((volatile long*)g_GString_data, 1);
        newBuf = (Struct_140cfd330_newBuf*)Scaleform_String_NullData;
    }
    crt_memcpy(&newBuf->chars, srcChars, srcLen);
    // Publish the new buffer while keeping the tag bits of the old handle.
    *handle = (__int64)newBuf | (__int64)(*(unsigned int*)handle & 3u);
    // Drop our reference on the old buffer; free it when the count hits zero.
    __int64 prevRefs = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldBuf->refCount, -1);  // src: GUESS (medium)
    if ((unsigned int)prevRefs == 1)
        return ((__int64 (*)(void*, char*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (char*)oldBuf);
    return prevRefs;  // src: GUESS (low)
}
