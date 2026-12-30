// name: BSResource::DrainBucketLists  // src: GUESS (confidence: low) (two-pass spinlock pop over bucket heads at self+0xd0, dispatching each node to sub_14019de10)
// Lock-protected pop loop over bucket lists at self+0xd0 (two passes); calls sub_14019ca40 when !flag, then returns 0.
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140fcb2f0_lists_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140fcb2f0_lists_b {
    unsigned char _pad_0[0x128];
    int lock;  // 128  src: GUESS (medium)
};
}

namespace {
// Struct_140fcb2f0_lists_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fcb2f0_lists_2 {
    unsigned char _pad_0[0x130];
    unsigned char laneHeads[0x8];  // 130  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fcb2f0_lists_2) == 0x138, "Struct_140fcb2f0_lists_2 layout");
}

namespace {
// Struct_140fcb2f0_lists: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fcb2f0_lists {
    unsigned char _pad_0[0x158];
    unsigned int laneIndex;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fcb2f0_lists) == 0x15C, "Struct_140fcb2f0_lists layout");
}

namespace {
// Struct_140fcb2f0_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fcb2f0_next {
    unsigned char _pad_0[0x18];
    long long headSlot;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140fcb2f0_next) == 0x20, "Struct_140fcb2f0_next layout");
}

extern "C" void DrainDoubleBufferedQueue(void* self);  // 14019ca40
extern "C" void BSResource_EntryDB_BSModelDB_DBTraits_TryDestroyEntry(void* self, void* node, int depth);  // 14019de10

extern "C" char sub_140fcb2f0(char* self /* src: GUESS (high) */, char flag /* src: GUESS (high) */) {
    Struct_140fcb2f0_lists* lists = (Struct_140fcb2f0_lists*)(self + 0xd0);  // src: GUESS (medium) bucket-list base
    char result = 0;  // src: GUESS (medium) pop-success flag returned to caller
    if (!flag) {
        DrainDoubleBufferedQueue(lists);
        return 0;
    }
    int passes = 2;  // src: GUESS (medium) two passes
    do {
        _m_prefetchw(&lists->laneIndex);
        unsigned index;  // src: GUESS (medium) bucket index taken from counter
        long expected;  // src: GUESS (low) snapshot for compare-exchange
        do {
            index = lists->laneIndex;
            expected = lists->laneIndex;
        } while (expected != _InterlockedCompareExchange((long volatile*)&lists->laneIndex, (index - 1) & 1, expected));
        Struct_140fcb2f0_next* node = 0;  // src: GUESS (medium) popped list entry
        size_t offset = (size_t)index * 0x18;  // src: GUESS (medium) per-bucket stride
        s64* headSlot = (s64*)((char*)((Struct_140fcb2f0_lists_2*)lists)->laneHeads + offset);  // src: GUESS (medium) bucket head pointer
        for (;;) {
            while (_InterlockedCompareExchange((long volatile*)&((Struct_140fcb2f0_lists_b*)((char*)lists + offset))->lock, 1, 0))
                Sleep(0);
            _mm_mfence();
            Struct_140fcb2f0_next* next = (Struct_140fcb2f0_next*)(*headSlot);  // src: GUESS (medium) next list entry
            if (next) {
                node = next;
                *headSlot = next->headSlot;
                result = 1;
                next->headSlot = 0;
                if (!*headSlot)
                    *(long long*)((char*)lists + offset + 0x138) = (long long)headSlot;
            } else {
                result = 0;
            }
            ((Struct_140fcb2f0_lists_b*)((char*)lists + offset))->lock = 0;
            _mm_mfence();
            if (!result)
                break;
            BSResource_EntryDB_BSModelDB_DBTraits_TryDestroyEntry(lists, node, index);
        }
        --passes;
    } while (passes);
    return result;
}
