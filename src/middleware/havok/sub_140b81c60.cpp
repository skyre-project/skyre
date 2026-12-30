// name: hkpEndOfStepCallbackUtil::mergeSortedCollisions  // src: GUESS (confidence: medium) (merges the new records (0x18 bytes, sorted) into the sorted list (0x20 bytes); postSimulationCallback calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b81c60: merge two key-sorted arrays (a1: 0x20 stride, a2: 0x18 stride) into an MM-allocated buffer, then release a1's old storage.
#include <intrin.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_MKey_o: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_MKey_o {
    unsigned char _pad_0[0xA0];
    char* unkA0;                        // A0
    char* unkA8;                        // A8
};
}

namespace {
// Struct_MKey_xA8: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_MKey_xA8 {
    unsigned char _pad_0[0x13C];
    unsigned int unk13C;  // 13C
};
}

namespace {
// Struct_MKey_xA0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_MKey_xA0 {
    unsigned char _pad_0[0x13C];
    unsigned int unk13C;  // 13C
};
}

namespace {
// Struct_Cp24_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Cp24_a1 {
    unsigned char _pad_0[0x10];
    double unk10;  // 10
};
}

namespace {
// Struct_Cp24_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Cp24_a0 {
    unsigned char _pad_0[0x10];
    double unk10;  // 10
};
}

namespace {
// Struct_140b81c60_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b81c60_unk00_el {
    unsigned char entry[0x20];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140b81c60_cursor_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b81c60_cursor_el {
    unsigned char entry[0x18];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140b81c60_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b81c60_a1 {
    void* entries;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140b81c60_a1) == 0x10, "Struct_140b81c60_a1 layout");
}

namespace {
// Struct_140b81c60_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b81c60_a2 {
    void* entries;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140b81c60_a2) == 0x10, "Struct_140b81c60_a2 layout");
}

extern "C" void sub_140b81e40(char* a, char* b);
extern "C" char DAT_1420bce08[];

namespace {
struct Buf {
    char* p;
    int n;
    unsigned cap;
};

__forceinline unsigned long long MKey(const char* e) {
    char* o = *(char**)e;
    unsigned lo = *(unsigned*)&((Struct_MKey_xA8*)(((Struct_MKey_o*)o)->unkA8))->unk13C;
    unsigned hi = *(unsigned*)&((Struct_MKey_xA0*)(((Struct_MKey_o*)o)->unkA0))->unk13C;
    return (unsigned long long)lo | ((unsigned long long)hi << 32);
}

__forceinline void Cp24(char* d, const char* s) {
    _mm_storeu_ps((float*)d, _mm_loadu_ps((const float*)s));
    double x = ((Struct_Cp24_a1*)s)->unk10;
    ((Struct_Cp24_a0*)d)->unk10 = x;
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b81c60(Struct_140b81c60_a1* self /* src: GUESS (medium) */, Struct_140b81c60_a2* target /* src: GUESS (medium) */) {
    char* unk00 = (char*)self->entries;
    int unk08 = self->count;
    char* sourceEnd = (char*)&((Struct_140b81c60_unk00_el*)unk00)[(long long)unk08];
    if (unk00 != sourceEnd) {
        int requestedCount = unk08 + target->count;
        int mergedCount = requestedCount;
        Buf buf;
        char* outBuf;
        if (requestedCount == 0) {
            outBuf = 0;
        } else {
            int requestedBytes = 0x18 * requestedCount;
            outBuf = (char*)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&requestedBytes);
            requestedCount = requestedBytes / 0x18;
        }
        char* cursor = (char*)target->entries;
        unsigned bufCap = 0x80000000u;
        if (requestedCount)
            bufCap = requestedCount;
        buf.n = mergedCount;
        buf.p = outBuf;
        buf.cap = bufCap;
        char* targetEnd = (char*)&((Struct_140b81c60_cursor_el*)cursor)[(long long)target->count];
        if (unk00 < sourceEnd) {
            while (cursor < targetEnd) {
                if (MKey(unk00) >= MKey(cursor)) {
                    Cp24(outBuf, cursor);
                    cursor += 24;
                } else {
                    Cp24(outBuf, unk00);
                    unk00 += 32;
                }
                outBuf += 24;
                if (unk00 >= sourceEnd)
                    goto LABEL_16;
            }
            for (; unk00 < sourceEnd; outBuf += 24) {
                Cp24(outBuf, unk00);
                unk00 += 32;
            }
        }
    LABEL_16:
        while (cursor < targetEnd) {
            outBuf += 24;
            Cp24(outBuf - 24, cursor);
            cursor += 24;
        }
        sub_140b81e40((char*)target, (char*)&buf);
        unsigned capacity = buf.cap;
        self->count = 0;
        if ((int)capacity >= 0)
            ((void (*)(hkMemoryAllocator*, char*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, buf.p, 24u * (capacity & 0x3FFFFFFFu));
    }
}
