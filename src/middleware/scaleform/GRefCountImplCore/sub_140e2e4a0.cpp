// name: GFxWStringBuffer::GFxWStringBuffer  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.926, 1 matched callees agree; declared GFxWStringBuffer::GFxWStringBuffer(GFxWStringBuffer const &))
#include "types/Struct_140e2e6d0.h"
#include "types/GFxWStringBuffer.h"
#include <string.h>

namespace {
// Struct_140e2e4a0_h_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e2e4a0_h_2 {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140e2e4a0_h_2) == 0x20, "Struct_140e2e4a0_h_2 layout");
}

namespace {
// Struct_140e2e4a0_h: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e2e4a0_h {
    void* unk00;                        // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_140e2e4a0_h) == 0x20, "Struct_140e2e4a0_h layout");
}
// sub_140e2e4a0: zero 4-qword header at a1; if a2->data && sub_140e2e6d0(a1, a2->len+1), memcpy(*a1, a2->data, 2*a2->len+2); return a1
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec
extern "C" unsigned char GFxWStringBuffer_Resize(void* self, unsigned long long n);  // 140e2e6d0

extern "C" __int64 sub_140e2e4a0(GFxWStringBuffer* self, GFxWStringBuffer* wStringBuffer) {
    GFxWStringBuffer* h = self;
    h->pText = 0;
    h->Length = 0;
    (*(void**)&h->Reserved) = 0;
    ((Struct_140e2e4a0_h_2*)h)->unk18 = 0;
    if (wStringBuffer->pText && GFxWStringBuffer_Resize(self, wStringBuffer->Length + 1)) {
        crt_memcpy(self->pText, wStringBuffer->pText, 2 * wStringBuffer->Length + 2);
    }
    return (__int64)self;
}
