// name: GStringDH::GStringDH  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.667; declared GStringDH::GStringDH(GMemoryHeap *,char const *))
// sub_140cfcdf0: build tagged refcounted string (a1[1]=allocator, *a1 = buf|2) from C string
#include "types/GStringDH.h"
#include <intrin.h>
#include <string.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cfcdf0_buf_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cfcdf0_buf_b {
    unsigned char _pad_0[0xC];
    unsigned char chars;  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_140cfcdf0_buf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cfcdf0_buf {
    unsigned char _pad_0[0x8];
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char chars[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cfcdf0_buf) == 0x10, "Struct_140cfcdf0_buf layout");
}

extern "C" void* crt_memcpy(void*, const void*, size_t);  // 1415a97ec
extern "C" long DAT_1420cce08;
extern "C" char DAT_1420cce00[];

extern "C" __int64* sub_140cfcdf0(GStringDH* out /* src: GUESS (medium) */,
                                  __int64 allocator /* src: GUESS (medium) */,
                                  char* str /* src: GUESS (medium) */) {
    size_t len;  // src: GUESS (high)
    Struct_140cfcdf0_buf* buf;  // src: GUESS (medium)
    if (str) {
        len = -1;
        do
            ++len;
        while (str[len]);
    } else {
        len = 0;
    }
    *(long long*)&out->pHeap = allocator;
    if (len) {
        // heap buffer: header (vtable slot 0x50 alloc) + string bytes + NUL
        buf = (Struct_140cfcdf0_buf*)(*(char* (**)(__int64, size_t, int))(*(char**)allocator + 0x50))(allocator, len + 0x10, 0);
        ((Struct_140cfcdf0_buf_b*)((char*)buf + len))->chars = 0;
        buf->refCount = 1;
        *(size_t*)buf = len;
    } else {
        // empty string: share the static empty buffer, bump its refcount
        _InterlockedExchangeAdd(&g_GString_data, 1);
        buf = (Struct_140cfcdf0_buf*)Scaleform_String_NullData;
    }
    crt_memcpy(&buf->chars, str, len);
    // low bit 2 is stored in the pointer to mark the string as tagged/refcounted
    out->HeapTypeBits = (__int64)buf | 2;
    return (__int64*)out;  // src: GUESS (low)
}
