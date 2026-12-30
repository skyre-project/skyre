// name: GStringLH::GStringLH  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.646; declared GStringLH::GStringLH(char const *))
// Builds a tagged refcounted string from a C string (strlen + vtable alloc + memcpy); stores ptr|1 into *a1.
#include "types/GStringLH.h"
#include <intrin.h>
#include <stddef.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cfd010_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cfd010_data {
    long long length;                    // 00  src: GUESS (low)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char chars[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cfd010_data) == 0x10, "Struct_140cfd010_data layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long DAT_1420cce08;
extern "C" char DAT_1420cce00[];
extern "C" void* crt_memcpy(void*, const void*, size_t);  // 1415a97ec

extern "C" long long* sub_140cfd010(GStringLH* dst /* src: GUESS (medium) */, const char* str /* src: GUESS (medium) */) {
    size_t len;  // src: GUESS (high) strlen result
    if (str) {
        len = -1;
        do
            ++len;
        while (str[len]);
    } else {
        len = 0;
    }
    void* allocator = GMemory_pGlobalHeap->vtbl->GetAllocHeap(GMemory_pGlobalHeap, dst);  // src: GUESS (low) memory manager lookup
    Struct_140cfd010_data* data;  // src: GUESS (medium) string buffer (header at start, chars at +0xC)
    if (len) {
        data = (Struct_140cfd010_data*)(*(void* (**)(void*, size_t, int))(*(char**)allocator + 0x50))(allocator, len + 0x10, 0);
        ((char*)data)[len + 0xc] = 0;
        data->refCount = 1;
        data->length = len;
    } else {
        _InterlockedExchangeAdd(&g_GString_data, 1);  // shared empty string refcount
        data = (Struct_140cfd010_data*)Scaleform_String_NullData;
    }
    crt_memcpy(&data->chars, str, len);
    *(long long*)dst = (long long)data | 1;
    return (long long*)dst;  // src: GUESS (low)
}
