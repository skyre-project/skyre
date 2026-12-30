// name: GString::AllocDataCopy1  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.941; declared GString::DataDesc * GString::AllocDataCopy1(GMemoryHeap *,unsigned __int64,unsigned __int64,char const *,unsigned __int64))
// sub_140cfda50 -- allocate a refcounted string buffer {len|flags @0, refcount @8, chars @0xc} of `len` bytes via
// the allocator vtable (+0x50), or bump the shared empty-string refcount when len==0; then copy `n` bytes in.
#include "types/GMemoryHeap.h"
#include "types/Struct_140cfe3d0.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cfda50_buf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cfda50_buf {
    unsigned long long sizeAndFlags;           // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char chars[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cfda50_buf) == 0x10, "Struct_140cfda50_buf layout");
}
typedef unsigned long long u64;
extern "C" void* crt_memcpy(void*, const void*, u64);  // 1415a97ec
extern "C" char DAT_1420cce00[];
extern "C" int DAT_1420cce08;
extern "C" char* sub_140cfda50(Struct_140cfe3d0* unused, GMemoryHeap* alloc, u64 len, u64 flags, const char* src, u64 n) {
    Struct_140cfda50_buf* buf;  // src: GUESS (medium) -- string buffer or shared empty string
    if (len == 0) {
        _InterlockedExchangeAdd((long*)&g_GString_data, 1);
        buf = (Struct_140cfda50_buf*)Scaleform_String_NullData;
    } else {
        buf = (Struct_140cfda50_buf*)(char*)alloc->vtbl->Alloc_A(alloc, len + 0x10, 0);
        ((char*)buf)[len + 0xc] = 0;
        buf->refCount = 1;
        buf->sizeAndFlags = len | flags;
    }
    crt_memcpy(&buf->chars, src, n);  // src: GUESS (low)
    return (char*)buf;  // src: GUESS (low)
}
