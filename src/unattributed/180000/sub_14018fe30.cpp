// name: AllocateZeroedPointerArray  // src: GUESS (confidence: low) (reads u32 count at +8, allocates count*8 bytes via MemoryManager, stores pointer at +0, zero-fills)
// sub_14018fe30 -- when count (u32 at +8) > 1: allocate count*8 bytes from the MM singleton (saturating size),
// store the pointer at +0 and zero-fill count*8 bytes.
#include "types/MemoryManager.h"
#include <intrin.h>
#include "skd_ints.h"

// Opaque_14018fe30_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14018fe30_buffer;

namespace {
// Struct_14018fe30_hdr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14018fe30_hdr {
    void* buffer;                        // 00  src: GUESS (low)
    unsigned int count;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14018fe30_hdr) == 0x10, "Struct_14018fe30_hdr layout");
}
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8

extern "C" void sub_14018fe30(Struct_14018fe30_hdr* hdr /* src: GUESS (high) */) {
    unsigned int count = hdr->count;  // src: GUESS (medium) element count at +8
    if (count > 1) {
        u64 overflowHi = 0;  // src: GUESS (medium) high half of the 64x64 product
        unsigned long long allocSize = _umul128(8, count, &overflowHi);  // src: GUESS (medium)
        if (overflowHi != 0) {
            allocSize = ~0ull;  // saturate on overflow
        }
        Opaque_14018fe30_buffer* buffer = (Opaque_14018fe30_buffer*)MemoryManager::Instance().Allocate(allocSize, 0, 0);  // MemoryManager::GetThreadScrapHeap  // src: GUESS (medium)
        hdr->buffer = buffer;
        crt_memset(buffer, 0, count << 3);  // zero-fill
    }
}
