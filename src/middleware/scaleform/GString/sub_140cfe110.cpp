// name: GString::AssignString  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.725; declared void GString::AssignString(char const *,unsigned __int64))
// Refcounted tagged-string buffer assign: copy a2[0..a3) into a new/shared buffer, swap into *a1, release old.
#include "types/GString__DataDesc.h"
#include "types/GStringDH.h"
#include <windows.h>
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cfe110_newBuf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cfe110_newBuf {
    unsigned char _pad_0[0x8];
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char chars[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cfe110_newBuf) == 0x10, "Struct_140cfe110_newBuf layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long DAT_1420cce08;
extern "C" char DAT_1420cce00[];
extern "C" void* crt_memcpy(void*, const void*, size_t);  // 1415a97ec

extern "C" __int64 sub_140cfe110(GStringDH* strHandle /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, size_t len /* src: GUESS (medium) */) {
    unsigned __int64 oldBuf = (unsigned __int64)strHandle->HeapTypeBits & ~3ULL;  // src: GUESS (medium) pointer with tag bits masked off
    int tag = (long long)strHandle->HeapTypeBits & 3;  // src: GUESS (medium) low two bits of the handle
    void* allocator = 0;  // src: GUESS (low) memory manager used for the new buffer
    Struct_140cfe110_newBuf* newBuf;  // src: GUESS (medium) buffer that will hold the copied string
    if (tag) {
        int tagMinus1 = tag - 1;  // src: GUESS (low)
        if (tagMinus1) {
            if (tagMinus1 == 1)
                allocator = (void*)(*(unsigned long long*)&strHandle->pHeap);
        } else {
            allocator = GMemory_pGlobalHeap->vtbl->GetAllocHeap(GMemory_pGlobalHeap, strHandle);
        }
    } else {
        allocator = GMemory_pGlobalHeap;
    }
    if (len) {
        newBuf = (Struct_140cfe110_newBuf*)(*(void* (**)(void*, size_t, int))(*(char**)allocator + 0x50))(allocator, len + 0x10, 0);
        ((char*)newBuf)[len + 0xc] = 0;
        newBuf->refCount = 1;
        *(size_t*)newBuf = len;
    } else {
        // empty string: share the static empty buffer, bump its refcount
        _InterlockedExchangeAdd(&g_GString_data, 1);
        newBuf = (Struct_140cfe110_newBuf*)Scaleform_String_NullData;
    }
    crt_memcpy(&newBuf->chars, src, len);
    strHandle->HeapTypeBits = (__int64)newBuf | (*(int*)strHandle & 3);
    // release the previous buffer's reference
    unsigned int prevRefCount = _InterlockedExchangeAdd(&((GString__DataDesc*)oldBuf)->RefCount, -1);  // src: GUESS (medium)
    if (prevRefCount == 1)
        return ((__int64 (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (void*)oldBuf);
    return prevRefCount;
}
