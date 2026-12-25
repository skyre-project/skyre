// name: hkStackTracerCallTreeRecord::~hkStackTracerCallTreeRecord  // src: GUESS (confidence: medium) (quits the call tree at +0x20 and frees the arrays at +0x10 and 0)
// sub_140abda70: conditional teardown of two array members (+0x20 sub-object, +0x10 / +0x0 buffers) via DAT_1420bce08 allocator vtable
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140abda70_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140abda70_a1 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    int unk0C;                          // 0C
    void* unk10;                        // 10
    unsigned int unk18;                 // 18
    int unk1C;                          // 1C
    unsigned char unk20[0x20];          // 20  src: SHAPE (embedded object: address only)
    char unk40;                         // 40
    unsigned char _pad_41[0x7];
};
static_assert(sizeof(Struct_140abda70_a1) == 0x48, "Struct_140abda70_a1 layout");
}
extern "C" void hkStackTracer_CallTree_quit(void*);  // 140ab27e0
extern "C" void hkStackTracer_CallTree_dtor();  // 140ab27d0
extern "C" char DAT_1420bce08[];

extern "C" long long sub_140abda70(Struct_140abda70_a1* a1) {
    if (a1->unk40)
        hkStackTracer_CallTree_quit(&a1->unk20);
    ((void (*)(void*))hkStackTracer_CallTree_dtor)(&a1->unk20);
    int cnt = a1->unk1C;
    a1->unk18 = 0;
    long long result = cnt;
    if (cnt >= 0) {
        unsigned n = (unsigned)cnt & 0x3fffffffu;
        result = ((long long (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->unk10, n * 0x18u);
    }
    a1->unk10 = 0;
    a1->unk1C = 0x80000000u;
    int v3 = a1->unk0C;
    a1->unk08 = 0;
    if (v3 >= 0) {
        result = ((long long (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->unk00, ((unsigned)v3 & 0x3fffffffu) << 5);
    }
    a1->unk0C = 0x80000000u;
    a1->unk00 = 0;
    return result;
}
