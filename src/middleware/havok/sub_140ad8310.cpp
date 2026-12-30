// name: hkbGeneratorOutput::hkbGeneratorOutput_ForSkeleton  // src: GUESS (confidence: medium) (works out the track layout for the bone, float and character property counts and allocates the track block)
// sub_140ad8310 -- build a compressed index buffer: mark the object initialized, take a temporary
// (count * 6 bytes) block from the thread's hkLifoAllocator (TLS hkMemoryRouter stack), fill it
// (sub_140aeca80), size the packed result (sub_140aecb30), allocate it from the router heap (sub_140aa3a10)
// into self->data, pack (sub_140aecbb0) and return the temporary block to the LIFO allocator.
#include "global_names.h"  // global names

namespace {
// Struct_140ad8310_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad8310_self {
    void* tracks;                        // 00  src: GUESS (medium)
    unsigned char isOwner;                // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140ad8310_self) == 0x10, "Struct_140ad8310_self layout");
}
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" char* hkLifoAllocator_allocateFromNewSlab(void*, int);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(void*, void*, int);  // 140aa3430
extern "C" void* hkMemoryRouter_easyAlloc(void*, unsigned);  // 140aa3a10
extern "C" void hkbGeneratorOutput_InitTrackDescriptors(unsigned, unsigned, unsigned, unsigned, unsigned, int, void*);  // 140aeca80
extern "C" unsigned hkbGeneratorOutput_ComputeSize(int, void*);  // 140aecb30
extern "C" void hkbGeneratorOutput_BuildHeader(unsigned, int, void*, void*);  // 140aecbb0
namespace {
struct Lifo {
    unsigned char pad[0x10];
    int slabSize;
    unsigned pad14;
    char* cur;
    char* end;
    char* firstNonLifoEnd;
};
__forceinline char* lifoAlloc(int n) {
    Lifo* l = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    char* p = l->cur;
    char* next = p + n;
    if (n > l->slabSize || next > l->end) return hkLifoAllocator_allocateFromNewSlab(l, n);
    l->cur = next;
    return p;
}
__forceinline void lifoFree(char* p, int n) {
    Lifo* l = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int a = (n + 15) & ~15;
    if (n > l->slabSize || p + a != l->cur || l->firstNonLifoEnd == p)
        hkLifoAllocator_slowBlockFree(l, p, a);
    else
        l->cur = p;
}
}
extern "C" void** sub_140ad8310(Struct_140ad8310_self* self, unsigned a, unsigned b, unsigned c, unsigned d, int count, unsigned e) {
    self->isOwner = 1;
    int bytes = (count * 3 * 2 + 0x7f) & ~0x7f;
    char* tmp = lifoAlloc(bytes);
    hkbGeneratorOutput_InitTrackDescriptors(a, b, c, d, e, count, tmp);
    unsigned size = hkbGeneratorOutput_ComputeSize(count, tmp);
    void* heap = *(void**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);
    void* data = hkMemoryRouter_easyAlloc(heap, size & 0xfffffff0);
    self->tracks = data;
    hkbGeneratorOutput_BuildHeader(size, count, tmp, data);
    lifoFree(tmp, bytes);
    return (void**)self;
}
