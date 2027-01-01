// name: ByteBuffer::ReserveAdvance  // src: GUESS (confidence: medium) (growable buffer reserve + advance)
// sub_14055f110 -- growable byte-buffer "reserve + advance":
//   self: +0 data, +8 u32 capacity, +0xc u32 used.
//   new_used = used + align4(n); if it exceeds capacity: grow to max(2*new_used, 16) bytes
//   (MM alloc), copy `used` bytes of the old data, free the old block.
//   Writes {self, old_used} to *out, sets used = new_used, returns out.
#include "types/_nested.h"
#include "mem_alloc_free_inline.h"
#include "skd_ints.h"
struct Opaque_14055f110_old;
struct Opaque_14055f110_nb;

namespace {
// Struct_14055f110_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14055f110_self {
    void* buffer;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (low)
    unsigned int used;                 // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_14055f110_self) == 0x10, "Struct_14055f110_self layout");
}

extern "C" int crt_memmove_s_0c1d0(void* dst, unsigned long long dstSz, const void* src, unsigned long long srcSz);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSz, const void* src, unsigned long long srcSz);  // 14010c240: memcpy_s-style

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" clib::CombatBehaviorStack__ObjectPtr* sub_14055f110(Struct_14055f110_self* self /* src: GUESS (high) */, clib::CombatBehaviorStack__ObjectPtr* out /* src: GUESS (high) */, unsigned n /* src: GUESS (medium) */) {
    // align4(n) + used
    unsigned newUsed = ((n + 3) & ~3u) + self->used;  // src: GUESS (high)
    if (newUsed > self->capacity) {
        Opaque_14055f110_old* old = (Opaque_14055f110_old*)(self->buffer);  // src: GUESS (high)
        unsigned doubledSize = newUsed * 2;  // src: GUESS (medium)
        u64 cap = (0x10 < doubledSize) ? doubledSize : 0x10;  // src: GUESS (medium)
        self->capacity = cap;
        Opaque_14055f110_nb* nb = (Opaque_14055f110_nb*)(MMAlloc(cap));  // src: GUESS (medium)
        self->buffer = nb;
        if (old) {
            try {
                crt_memcpy_s_0c240(nb, self->capacity, old, self->used);
            } catch (...) { throw; }
            try {
                MMFree(old);
            } catch (...) { throw; }
        }
    }
    out->stack = self;
    out->pos = self->used;
    self->used = newUsed;
    return out;
}
