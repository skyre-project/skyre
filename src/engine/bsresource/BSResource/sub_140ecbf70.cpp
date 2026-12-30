// name: BSResource::MappedWindow::Lookup  // src: GUESS (confidence: medium) (makes the buffer cover the asked position by page-aligned seek and read, returns pointer and bytes left)
// sub_140ecbf70 -- map-window lookup: flag the window object busy (+0x30 |= 1), and if address `a4` is outside the cached
// [lo=+8, hi=+0x10) window, page-align it and ask the backing object (vtable +0x40 seek, then +0x30 read of up to the
// requested size rounded to 4 KB) to refill the window. On success writes the translated pointer to *a2 and the bytes left
// in the window to *a3 (0 if not covered). Returns 0 or the backing object's error code (8 if it is read-only).
#include "types/BSResource__Stream.h"
#include "types/BSResource__AsyncStream.h"

namespace {
// Struct_140ecbf70_window_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ecbf70_window_b {
    unsigned char _pad_0[0x10];
    signed char flags;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_140ecbf70_window: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ecbf70_window {
    unsigned char _pad_0[0x8];
    unsigned long long windowStart;  // +08  src: GUESS (medium)
    unsigned int windowEnd;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned long long filePosition;  // +18  src: GUESS (medium)
    unsigned int capacity;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    unsigned long long buffer;  // +28  src: GUESS (medium)
    unsigned int flags;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ecbf70_window) == 0x38, "Struct_140ecbf70_window layout");
}
typedef unsigned long long u64;

extern "C" unsigned sub_140ecbf70(u64* window /* src: GUESS (medium) */,
                                  u64* outPtr /* src: GUESS (medium) */,
                                  unsigned* outRemain /* src: GUESS (medium) */,
                                  u64 addr /* src: GUESS (medium) */) {
    ((Struct_140ecbf70_window*)window)->flags |= 1;
    u64 hi = *(u64*)&((Struct_140ecbf70_window*)window)->windowEnd;  // src: GUESS (medium)
    u64 lo = ((Struct_140ecbf70_window*)window)->windowStart;  // src: GUESS (medium)
    unsigned err = 0;  // src: GUESS (medium)
    u64 page;  // src: GUESS (medium)
    bool inWindow = false;  // src: GUESS (high)
    if (hi != lo && addr >= lo && addr < hi) {
        inWindow = true;
    } else {
        page = addr & 0xFFFFFFFFFFFFF000ull;
        if (page >= lo && page < hi) inWindow = true;
    }
    if (!inWindow) {
        u64 delta = page - ((Struct_140ecbf70_window*)window)->filePosition;  // src: GUESS (medium)
        if (delta) {
            typedef unsigned (*SeekFn)(u64, u64, int, u64*);
            unsigned r = ((unsigned int (*)(unsigned long long, unsigned long long, int, unsigned long long*))(*(const BSResource__Stream_vtbl**)window[0])->DoSeek)(window[0], delta, 1, window + 3);  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
            if (r) return r;
        }
        unsigned cap = ((Struct_140ecbf70_window*)window)->capacity;  // src: GUESS (medium)
        unsigned want = (*outRemain + 0xFFF) & 0xFFFFF000u;  // src: GUESS (medium)
        u64 got = 0;  // src: GUESS (medium)
        if (want && want < cap) cap = want;
        if ((((Struct_140ecbf70_window_b*)window[0])->flags & 1) != 0) return 8;
        typedef unsigned (*ReadFn)(u64, u64, unsigned, u64*);
        err = ((unsigned int (*)(unsigned long long, unsigned long long, unsigned int, unsigned long long*))(*(const BSResource__Stream_vtbl**)window[0])->DoRead)(window[0], ((Struct_140ecbf70_window*)window)->buffer, cap, &got);  // class: RECORDED (receiver seen in the original game)
        if (got) {
            u64 base = ((Struct_140ecbf70_window*)window)->filePosition;  // src: GUESS (medium)
            ((Struct_140ecbf70_window*)window)->windowStart = base;
            ((Struct_140ecbf70_window*)window)->filePosition = base + got;
            *(u64*)&((Struct_140ecbf70_window*)window)->windowEnd = base + got;
        }
        if (err) return err;
    }
    u64 l = ((Struct_140ecbf70_window*)window)->windowStart;  // src: GUESS (medium)
    u64 h = *(u64*)&((Struct_140ecbf70_window*)window)->windowEnd;  // src: GUESS (medium)
    if (l >= h || l > addr || addr >= h) {
        *outRemain = 0;
    } else {
        *outPtr = addr + ((Struct_140ecbf70_window*)window)->buffer - l;
        *outRemain = ((Struct_140ecbf70_window*)window)->windowEnd - addr;
    }
    return err;
}
