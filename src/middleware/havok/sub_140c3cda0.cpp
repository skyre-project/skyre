// name: hkNativePackfileUtils::unload  // src: HAVOK_SDK (called from a matched function 0.916; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkNativePackfileUtils::unload(void *,int))
// sub_140c3cda0: clear array-owner at a1, run per-entry callbacks, then free two owned buffers via MM vtable slot +0x20.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c3cda0_v2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c3cda0_v2 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140c3cda0_v2) == 0xC, "Struct_140c3cda0_v2 layout");
}

namespace {
// Struct_140c3cda0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c3cda0_a1 {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    int unk10;                          // 10
    unsigned int unk14;                 // 14
    void* unk18;                        // 18
    int unk20;                          // 20
    unsigned int unk24;                 // 24
};
static_assert(sizeof(Struct_140c3cda0_a1) == 0x28, "Struct_140c3cda0_a1 layout");
}
extern "C" void sub_140c01330(char* a, char* b);
extern "C" char DAT_1420bce08[];

extern "C" __int64 sub_140c3cda0(Struct_140c3cda0_a1* self /* src: GUESS (medium) */) {
    self->unk00 = 0;
    Struct_140c3cda0_v2* unk08 = (Struct_140c3cda0_v2*)self->unk08;
    if ((unsigned long long)unk08 < (unsigned long long)unk08 + 0x10LL * self->unk10) {
        do {
            sub_140c01330(*(char**)unk08, (char*)self + unk08->unk08);
            unk08 = (Struct_140c3cda0_v2*)((unsigned long long)unk08 + 0x10LL);
        } while ((unsigned long long)unk08 < (unsigned long long)self->unk08 + 0x10LL * self->unk10);
    }
    __int64 result = self->unk24;
    self->unk20 = 0;
    if ((int)result >= 0)
        result = ((__int64 (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->unk18,
                                                                                                                                                      0x30u * ((unsigned int)result & 0x3FFFFFFFu));
    self->unk18 = 0;
    self->unk24 = (int)0x80000000;
    unsigned int unk14 = self->unk14;
    self->unk10 = 0;
    if ((int)unk14 >= 0)
        result = ((__int64 (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->unk08,
                                                                                                                                                      0x10u * unk14);
    self->unk08 = 0;
    self->unk14 = (int)0x80000000;
    return result;
}
