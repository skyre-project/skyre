// name: BSGraphics::Renderer::CreateVertexBuffer  // src: GUESS (confidence: medium) (CreateBuffer with vertex bind flag, keeps a CPU copy and size; callers pass packed vertices and vertex desc)
// sub_14100d6f0 -- create a sized blob record: build a request {size, 0, 1, 0} / src on the stack, allocate a 0x18-byte record
// via the MemoryManager, hand it to the manager at self+0x48 (virtual slot 3), then allocate `size` bytes for the payload,
// store them in the record (+8 ptr, +0x10 size) and copy `src` in with memcpy_s. Returns the record.
#include "d3d11_slots.h"
#include "types/Struct_14100bac0.h"
#include "mem_alloc_free_tag_sized_delete.h"

// Opaque_14100d6f0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100d6f0_src;

namespace {
// Struct_14100d6f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100d6f0_self {
    unsigned char _pad_0[0x48];
    void* mgr;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_14100d6f0_self) == 0x50, "Struct_14100d6f0_self layout");
}
extern "C" void crt_memcpy_s_0c240(void*, unsigned long long, const void*, unsigned long long);  // 14010c240
extern "C" Struct_14100bac0* sub_14100d6f0(Struct_14100d6f0_self* self, unsigned size /* src: GUESS (medium) */, Opaque_14100d6f0_src* src /* src: GUESS (medium) */) {
    struct Req {
        unsigned size;
        unsigned z;
        long long one;
        long long zero;
    } req;  // src: GUESS (medium)
    void* srcLocal[2];  // src: GUESS (medium)
    req.z = 0;
    req.one = 1;
    req.zero = 0;
    srcLocal[0] = src;
    req.size = size;
    Struct_14100bac0* rec = (Struct_14100bac0*)MMAlloc21(0x18);  // src: GUESS (medium)
    long long* mgr = (long long*)self->mgr;  // src: GUESS (medium)
    ((void (*)(void*, void*, void*, void*))(*(ID3D11Device_vtbl**)mgr)->CreateBuffer)(mgr, &req, srcLocal, rec);
    void* payload = MMAlloc21(size);  // src: GUESS (medium)
    rec->cpuCopy = payload;
    rec->byteSize = size;
    crt_memcpy_s_0c240(payload, size, src, size);
    return rec;
}
