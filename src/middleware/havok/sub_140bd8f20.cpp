// name: hkLocalBuffer<Record6>::~hkLocalBuffer  // src: GUESS (confidence: medium) (gives count * 6 bytes back to the thread's hkLifoAllocator)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bd8f20: TLS-cached bump allocation fast path; falls back to sub_140aa3430 when the block cannot be extended.
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bd8f20_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd8f20_a1 {
    void* buffer;                        // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140bd8f20_a1) == 0x10, "Struct_140bd8f20_a1 layout");
}

namespace {
// Struct_140bd8f20_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd8f20_result {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140bd8f20_result) == 0x30, "Struct_140bd8f20_result layout");
}
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;
extern "C" void* hkLifoAllocator_slowBlockFree(void* p, void* v, int n);  // 140aa3430

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140bd8f20(Struct_140bd8f20_a1* self) {
    try {
        char* unk00 = (char*)self->buffer;
        int alignedSize = (self->count * 6u + 0x7Fu) & 0xFFFFFF80u;
        hkMemoryRouter* result = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int size = (alignedSize + 0xF) & (int)0xFFFFFFF0;
        if (alignedSize > result->stack.slabSize ||
            unk00 + (long long)size != (char*)result->stack.cur ||
            (char*)result->stack.firstNonLifoEnd == unk00)
            return hkLifoAllocator_slowBlockFree(result, unk00, size);
        result->stack.cur = unk00;
        return result;
    } catch (...) {
        throw;
    }
}
