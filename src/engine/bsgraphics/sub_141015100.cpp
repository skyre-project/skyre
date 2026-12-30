// name: BSGraphics::CollectGPUTimerResults  // src: GUESS (confidence: medium) (waits for the disjoint query, then reads begin and end timestamps of each timer in the frame slot)
// sub_141015100: clear-flag routine that spin-waits on vtable calls via SwitchToThread and flushes per-entry dirty flags.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141015100_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141015100_entry {
    unsigned char _pad_0[0x8];
    char* timestamps;                        // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141015100_entry) == 0x18, "Struct_141015100_entry layout");
}

namespace {
// Struct_141015100_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141015100_self {
    char isPending;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
    void* disjointQuery;                        // 08  src: GUESS (medium)
    unsigned long long frequency;           // 10  src: GUESS (medium)
    int isDisjoint;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x10];
    unsigned int capacity;  // 2C  src: GUESS (medium)
    unsigned char _pad_30[0x18];
    void* items;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_141015100_self) == 0x50, "Struct_141015100_self layout");
}

namespace {
// Struct_141015100_sub: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141015100_sub {
    void* startQuery;                        // 00  src: GUESS (medium)
    void* endQuery;                        // 08  src: GUESS (medium)
    unsigned char startTime[0x8];           // 10  src: GUESS (medium)
    unsigned char endTime[0x8];           // 18  src: GUESS (medium)
    char isStartPending;                         // 20  src: GUESS (medium)
    char isEndPending;                         // 21  src: GUESS (medium)
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_141015100_sub) == 0x28, "Struct_141015100_sub layout");
}

extern "C" void* DAT_143331f30;

namespace {
__forceinline int vcall(void* obj /* src: GUESS (medium) */, void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, unsigned long long c /* src: GUESS (low) */) {
    return (*(int (**)(void*, void*, void*, unsigned long long, int))(*(char**)obj + 0xE8))(obj, a, b, c, 0);
}
}

extern "C" void sub_141015100(Struct_141015100_self* self /* src: GUESS (medium) */) {
    if (self->isPending) {
        // Spin until the lock call stops reporting busy.
        while (vcall(BSGraphics_pContext, self->disjointQuery, 0, 0) == 1)
            SwitchToThread();
        void* handle = self->disjointQuery;  // src: GUESS (medium)
        self->frequency = 1;
        self->isDisjoint = 1;
        vcall(BSGraphics_pContext, handle, &self->frequency, 0x10);
        if (self->isDisjoint == 0) {
            char* items = (char*)self->items;  // src: GUESS (medium)
            Struct_141015100_entry* entry = 0;  // src: GUESS (low)
            char* entryEnd = 0;  // src: GUESS (low)
            char* end;  // src: GUESS (low)
            if (items) {
                char found = 0;  // src: GUESS (low)
                entry = (Struct_141015100_entry*)items;
                entryEnd = items + 0x18ull * self->capacity;
                do {
                    if ((char*)entry >= entryEnd)
                        break;
                    if (entry->next)
                        found = 1;
                    else
                        ++entry;
                } while (!found);
                end = items + 0x18ull * self->capacity;
            } else {
                end = 0;
            }
            while ((char*)entry != end) {
                Struct_141015100_sub* sub = (Struct_141015100_sub*)entry->timestamps;  // src: GUESS (medium)
                if (sub->isStartPending) {
                    while (vcall(BSGraphics_pContext, sub->startQuery, &sub->startTime, 8) == 1)
                        SwitchToThread();
                    sub->isStartPending = 0;
                }
                if (sub->isEndPending) {
                    while (vcall(BSGraphics_pContext, sub->endQuery, &sub->endTime, 8) == 1)
                        SwitchToThread();
                    sub->isEndPending = 0;
                }
                do
                    ++entry;
                while ((char*)entry < entryEnd && !entry->next);
            }
        }
        self->isPending = 0;
    }
}
