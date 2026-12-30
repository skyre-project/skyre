// name: AllocateAndFillUInt32Buffer  // src: GUESS (confidence: low) (lazy-allocates when *self is null, fills count dwords with constant 0x3C83126F, clears flag byte)
// sub_140ce3ca0: lazy-allocate uint32 fill buffer at *(a1) (count = a1[0x38]), fill with 0x3C83126F, clear a1[0x39]
#include "types/MemoryManager.h"
#include <intrin.h>
#include "skd_ints.h"

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
namespace {
// Struct_140ce3ca0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ce3ca0_self {
    void* fillBuffer;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x30];
    char count;                         // 38  src: GUESS (low)
    char unk39;                         // 39
    unsigned char _pad_3A[0x6];
};
static_assert(sizeof(Struct_140ce3ca0_self) == 0x40, "Struct_140ce3ca0_self layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_140ce3ca0(Struct_140ce3ca0_self* self /* src: GUESS (high) */) {
    if (self->fillBuffer == nullptr) {
        unsigned count = (unsigned char)self->count;  // src: GUESS (medium) element count
        u64 hi;  // src: GUESS (high) high half of 64x32 product
        unsigned long long lo = _umul128(4, count, &hi);
        u64 allocSize = hi ? ~0ull : lo;  // src: GUESS (medium) byte size, saturated on overflow
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // MemoryManager::GetThreadScrapHeap: allocates the buffer (align 0, not aligned)
        unsigned* fillBuf = (unsigned*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, false);  // src: GUESS (medium)
        unsigned long long filled = 0;  // src: GUESS (medium) elements already written by unrolled loops
        self->fillBuffer = fillBuf;
        unsigned* cursor = fillBuf;  // src: GUESS (medium) write pointer
        if (count) {
            if (count >= 4) {
                char* bufEnd = (char*)&fillBuf[count - 1];  // src: GUESS (medium) last element address
                if ((char*)cursor > (char*)self || bufEnd < (char*)self) {
                    do
                        filled = (unsigned)(filled + 4);
                    while ((unsigned)filled < (count & 0xFC));
                    for (unsigned long long blocks = (0x10ull * ((count & 0xFCull) >> 2)) >> 2; blocks; --blocks)  // src: GUESS (medium) 4-wide blocks
                        *cursor++ = 0x3C83126F;
                }
            }
            if ((unsigned)filled < count) {
                if (count - (unsigned)filled >= 4) {
                    unsigned long long off = 4 * filled;  // src: GUESS (medium) byte offset
                    unsigned rounds = ((count - (unsigned)filled - 4) >> 2) + 1;  // src: GUESS (medium) unrolled round count
                    u64 roundsLeft = rounds;  // src: GUESS (medium) rounds remaining
                    filled = (unsigned)filled + 4 * rounds;
                    do {
                        off += 0x10;
                        *(unsigned*)(off + (unsigned long long)self->fillBuffer - 0x10) = 0x3C83126F;
                        *(unsigned*)(off + (unsigned long long)self->fillBuffer - 0xC) = 0x3C83126F;
                        *(unsigned*)(off + (unsigned long long)self->fillBuffer - 8) = 0x3C83126F;
                        *(unsigned*)(off + (unsigned long long)self->fillBuffer - 4) = 0x3C83126F;
                        --roundsLeft;
                    } while (roundsLeft);
                }
                if ((unsigned)filled < count) {
                    unsigned long long byteOff = 4 * filled;  // src: GUESS (medium) byte offset
                    u64 remaining = count - (unsigned)filled;  // src: GUESS (medium) elements left
                    do {
                        byteOff += 4;
                        *(unsigned*)(byteOff + (unsigned long long)self->fillBuffer - 4) = 0x3C83126F;
                        --remaining;
                    } while (remaining);
                }
            }
        }
        self->unk39 = 0;
    }
}
