// name: hkArray<char, hkContainerTempAllocator>::operator=  // src: HAVOK_SDK (between matched neighbours of the same object 0.602; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkArray<char,hkContainerTempAllocator> & hkArray<char,hkContainerTempAllocator>::operator=(hkArray<char,hkContainerTempAllocator> const &))
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140aad570_o: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aad570_o {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140aad570_o) == 0x10, "Struct_140aad570_o layout");
}

namespace {
// Struct_140aad570_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aad570_s {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned int unk0C;                 // 0C
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140aad570_s) == 0x18, "Struct_140aad570_s layout");
}
extern "C" char DAT_1420bce00[];

// Copy-constructs a byte buffer {data@0, size@8, cap@0xC, inline@0x10} from src; grows via allocator vtable slot 3 when src->size > 0x80.
extern "C" void* sub_140aad570(Struct_140aad570_s* self, Struct_140aad570_o* src) {
    Struct_140aad570_s* s = self;
    Struct_140aad570_o* o = src;
    s->unk08 = 0;
    s->unk00 = &s->unk10;
    s->unk0C = 0x80000080u;
    if (o->unk08 > 0x80) {
        int v = o->unk08;
        s->unk00 = ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufAlloc(&v);
        s->unk0C = v;
    }
    char* d = (char*)s->unk00;
    long long n = o->unk08;
    s->unk08 = n;
    if ((int)n > 0) {
        long long diff = (char*)o->unk00 - d;
        do {
            *d = d[diff];
            ++d;
            --n;
        } while (n);
    }
    return s;
}
