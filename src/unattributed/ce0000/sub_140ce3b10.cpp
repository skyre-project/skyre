// name: ResizeSentinelBuffer  // src: GUESS (confidence: low) (sets count byte at +0x38, lazily allocates 4*count dwords filled with 0x3C83126F sentinel)
// Sets byte at +0x38 to a2 (with allocation of 4*a2 dwords filled with 0x3C83126F on first use); returns result.
#include "types/MemoryManager.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140ce3b10_byteOff: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140ce3b10_byteOff {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
}

namespace {
// Struct_140ce3b10_byteOff2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ce3b10_byteOff2 {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
}

namespace {
// Struct_140ce3b10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSTimer at the same offsets
struct Struct_140ce3b10_self {
    unsigned long long highPrecisionInitTime;  // 00
    unsigned char _pad_8[0x30];
    char unk38;                         // 38
    char unk39;                         // 39
    unsigned char _pad_3A[0x6];
};
static_assert(sizeof(Struct_140ce3b10_self) == 0x40, "Struct_140ce3b10_self layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" unsigned long long BSTimer_dtor(char* self /* src: GUESS (medium) */);  // 140ce3e00
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" unsigned long long sub_140ce3b10(Struct_140ce3b10_self* self /* src: GUESS (medium) */, int newCount /* src: GUESS (low) */) {
    unsigned long long ret = (unsigned char)self->unk38;  // src: GUESS (low) (return value holder)
    if ((int)ret != newCount) {
        ret = (unsigned)(newCount - 3);
        if ((unsigned)ret > 0xFB)
            return BSTimer_dtor((char*)self);
        bool wasEmpty = self->highPrecisionInitTime == 0;  // src: GUESS (medium) (buffer pointer at +0x0 is null)
        self->unk38 = newCount;
        if (wasEmpty) {
            unsigned count = (unsigned char)newCount;  // src: GUESS (medium) (number of dwords to fill)
            unsigned long long mulHi;  // src: GUESS (low) (high half of 128-bit product)
            unsigned long long mulLo = _umul128(4, count, &mulHi);
            u64 allocSize = mulHi ? 0xFFFFFFFFFFFFFFFFull : mulLo;  // src: GUESS (medium) (saturates on overflow)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ret = (unsigned long long)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, false);  // src: GUESS (low)
            self->highPrecisionInitTime = ret;
            unsigned* cursor = (unsigned*)ret;  // src: GUESS (medium) (fill write cursor)
            unsigned filled = 0;  // src: GUESS (medium) (dwords already filled)
            if (count) {
                if (count >= 4) {
                    unsigned long long bufEnd = ret + 4ull * (count - 1);  // src: GUESS (low) (last dword address)
                    if ((unsigned long long)cursor > (unsigned long long)self || bufEnd < (unsigned long long)self) {
                        do {
                            filled += 4;
                        } while (filled < (count & 0xFCu));
                        ret = 0x3C83126F;
                        for (unsigned long long remaining = (0x10ull * ((count & 0xFCu) >> 2)) >> 2; remaining; --remaining)  // src: GUESS (low) (vector-width loop counter)
                            *cursor++ = 0x3C83126F;
                    }
                }
                if (filled < count) {
                    ret = count - filled;
                    if ((unsigned)ret >= 4) {
                        unsigned long long byteOff = 4ull * filled;  // src: GUESS (low) (byte offset into buffer)
                        unsigned quads = ((count - filled - 4) >> 2) + 1;  // src: GUESS (low) (groups of four dwords)
                        u64 quadsLeft = quads;  // src: GUESS (low) (loop counter)
                        filled = filled + 4 * quads;
                        do {
                            byteOff += 0x10;
                            *(unsigned*)&((Struct_140ce3b10_byteOff*)((char*)byteOff + self->highPrecisionInitTime))[-1].unk00 = 0x3C83126F;
                            *(unsigned*)&((Struct_140ce3b10_byteOff*)((char*)byteOff + self->highPrecisionInitTime))[-1].unk04 = 0x3C83126F;
                            *(unsigned*)&((Struct_140ce3b10_byteOff*)((char*)byteOff + self->highPrecisionInitTime))[-1].unk08 = 0x3C83126F;
                            ret = self->highPrecisionInitTime;
                            *(unsigned*)&((Struct_140ce3b10_byteOff*)((char*)byteOff + self->highPrecisionInitTime))[-1].unk0C = 0x3C83126F;
                            --quadsLeft;
                        } while (quadsLeft);
                    }
                    if (filled < count) {
                        unsigned long long byteOff2 = 4ull * filled;  // src: GUESS (low) (byte offset of tail fill)
                        unsigned tail = count - filled;  // src: GUESS (low) (dwords left over)
                        do {
                            ret = self->highPrecisionInitTime;
                            byteOff2 += 4;
                            *(unsigned*)&((Struct_140ce3b10_byteOff2*)((char*)byteOff2 + self->highPrecisionInitTime))[-1].unk04 = 0x3C83126F;
                            --tail;
                        } while (tail);
                    }
                }
            }
            self->unk39 = 0;
        }
    }
    return ret;  // src: GUESS (low)
}
