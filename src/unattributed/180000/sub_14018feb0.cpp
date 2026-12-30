// name: SmallArray16::AllocateBuffer  // src: GUESS (confidence: medium) (sole caller is SmallArray16::Append; allocates count*16 bytes from MemoryManager, stores pointer at )
// sub_14018feb0 -- when count (u32 at +0x10) > 1: allocate count*16 bytes from the MM singleton (saturating size),
// store the pointer at +0 and zero-fill count*16 bytes.
#include "types/MemoryManager.h"
#include <intrin.h>

// Opaque_14018feb0_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14018feb0_buf;

namespace {
// Struct_14018feb0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14018feb0_self {
    void* buffer;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14018feb0_self) == 0x18, "Struct_14018feb0_self layout");
}
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250: MemoryManager::GetThreadScrapHeap
extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8

extern "C" void sub_14018feb0(Struct_14018feb0_self* self /* src: GUESS (medium) (object whose +0 holds the buffer and +0x10 holds count) */) {
    unsigned int count = self->count;  // src: GUESS (high) (u32 at +0x10, per header comment)
    if (count > 1) {
        unsigned long long mulHi = 0;  // src: GUESS (high) (high half of 128-bit product, overflow check)
        unsigned long long allocSize = _umul128(0x10, count, &mulHi);  // src: GUESS (high) (count * 16)
        if (mulHi != 0) {
            allocSize = ~0ull;  // saturate on overflow
        }
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        Opaque_14018feb0_buf* buf = (Opaque_14018feb0_buf*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, 0);  // src: GUESS (medium) (allocated block stored at +0)
        self->buffer = buf;
        crt_memset(buf, 0, count << 4);  // zero-fill count * 16 bytes
    }
}
