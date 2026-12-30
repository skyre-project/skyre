// name: hkLocalBuffer<Record0x40>::~hkLocalBuffer  // src: GUESS (confidence: medium) (gives count * 0x40 bytes back to the thread's hkLifoAllocator)
// sub_140bd8ea0: Havok LIFO scrap allocator free / pop
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bd8ea0_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd8ea0_tls {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140bd8ea0_tls) == 0x30, "Struct_140bd8ea0_tls layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" void* hkLifoAllocator_slowBlockFree(void* tlsMem, char* ptr, int alignedSize);  // 140aa3430

namespace {
struct HkLifoEntry {
    char* ptr;
    int32_t count;
};
}  // namespace

extern "C" void* sub_140bd8ea0(HkLifoEntry* self /* src: GUESS (high) */) {
    try {
        char* p = self->ptr;
        int32_t sz = ((self->count << 6) + 0x7F) & ~0x7F;
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int32_t alignedSz = (sz + 0xF) & ~0xF;
        if (sz <= tls->stack.slabSize &&
            p + (intptr_t)alignedSz == (char*)tls->stack.cur &&
            (char*)tls->stack.firstNonLifoEnd != p) {
            tls->stack.cur = p;
            return tls;
        }
        return hkLifoAllocator_slowBlockFree(tls, p, alignedSz);
    } catch (...) {
        throw;
    }
}
