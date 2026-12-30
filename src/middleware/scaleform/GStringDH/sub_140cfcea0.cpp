// name: GStringDH::GStringDH  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.725; declared GStringDH::GStringDH(GMemoryHeap *,char const *,unsigned __int64))
#include "types/GStringDH.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cfcea0_buffer_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cfcea0_buffer_b {
    unsigned char _pad_0[0xC];
    unsigned char chars;  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_140cfcea0_buffer: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cfcea0_buffer {
    unsigned char _pad_0[0x8];
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char chars[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cfcea0_buffer) == 0x10, "Struct_140cfcea0_buffer layout");
}
// sub_140cfcea0: store source obj, allocate-or-share a refcounted byte buffer, memcpy payload, tag ptr|2 into *a1
extern "C" void* crt_memcpy(void* dst, const void* src, size_t n);  // 1415a97ec
extern "C" long DAT_1420cce08;
extern "C" char DAT_1420cce00[];

extern "C" long long* sub_140cfcea0(GStringDH* buf_ref /* src: GUESS (medium) */, void* owner /* src: GUESS (medium) */, const void* payload /* src: GUESS (medium) */, size_t payload_size /* src: GUESS (medium) */) {
    Struct_140cfcea0_buffer* buffer;  // src: GUESS (medium)
    *(long long*)&buf_ref->pHeap = (long long)owner;
    if (payload_size) {
        // owner provides the allocator (vtable slot 0x50); header has a refcount at +8 and size at +0
        buffer = (Struct_140cfcea0_buffer*)(*(void* (**)(void*, size_t, unsigned int))(*(char**)owner + 0x50))(owner, payload_size + 0x10, 0);
        ((Struct_140cfcea0_buffer_b*)((char*)buffer + payload_size))->chars = 0;
        buffer->refCount = 1;
        *(size_t*)buffer = payload_size;
    } else {
        // empty payload shares a static buffer; bump its refcount
        _InterlockedExchangeAdd(&g_GString_data, 1);
        buffer = (Struct_140cfcea0_buffer*)Scaleform_String_NullData;
    }
    crt_memcpy(&buffer->chars, payload, payload_size);
    buf_ref->HeapTypeBits = (long long)buffer | 2;
    return (long long*)buf_ref;  // src: GUESS (low)
}
