// name: hkFreeListAllocator::initSizeTables  // src: GUESS (confidence: medium) (builds the tables from block size to free list in the preallocated buffer)
// sub_1410e2ac0 -- Havok thread/free-list memory: build the block-size tables in the
// object's preallocated buffer (+0x78).  +0x40 = small-size map (0x29 u16 slots, one per
// 16-byte step), +0x48 = large-size map (8 u16 slots), +0x38 = 32-byte free-list
// descriptors (count at +0xC0, element size at +0x1C).  Sizes are rounded to a
// size-class alignment (16/32/64/128); four large classes 0x2000/0x1000/0x800/0x400
// follow.  Then the two zeroed arrays at +0x50 (0x148 bytes) and +0x58 (0x100 bytes) and
// a 128-aligned cursor at +0x80/+0x88.
#include <string.h>

namespace {
struct FreeList {
    unsigned long long q0, q1, q2;
    unsigned pad;
    unsigned size;  // +0x1C
};

struct Mem {
    char pad0[0x38];
    FreeList* lists;                    // +0x38
    unsigned short* smallMap;           // +0x40
    unsigned short* largeMap;           // +0x48
    char* arr50;                        // +0x50
    char* arr58;                        // +0x58
    char pad60[0x18];
    char* buf;                          // +0x78
    char* cur80;                        // +0x80
    char* cur88;                        // +0x88
    char pad90[0x30];
    unsigned count;  // +0xC0
};

__forceinline void addList(Mem* m, unsigned size) {
    FreeList* f = &m->lists[m->count];
    f->q0 = 0;
    f->q1 = 0;
    f->q2 = 0;
    *(unsigned long long*)&f->pad = 0;
    m->lists[m->count].size = size;
    m->count++;
}
}

extern "C" void sub_1410e2ac0(Mem* m) {
    char* b = m->buf;
    m->smallMap = (unsigned short*)b;
    b += 0x52;
    m->largeMap = (unsigned short*)b;
    char* p = (char*)(((unsigned long long)b + 0x17) & ~7ull);
    m->lists = (FreeList*)p;
    unsigned last = 0x29;
    unsigned i = 0x29;
    do {
        --i;
        unsigned long long size = (unsigned long long)i << 4;
        unsigned long long align;
        if (size > 0x200) {
            size = 0x280;
            align = 0x80;
        } else if (size == 0x200) {
            align = 0x80;
        } else if (size >= 0x100) {
            align = 0x40;
        } else {
            align = 0x10;
            if (size >= 0x40) align = 0x20;
        }
        unsigned long long rounded = (size + align - 1) & ~(align - 1);
        if ((unsigned)(rounded >> 4) != last) {
            last = rounded >> 4;
            addList(m, rounded);
            p += 0x20;
        }
        m->smallMap[i] = m->count - 1;
    } while (i);

    addList(m, 0x2000);
    m->largeMap[7] = m->count - 1;
    m->largeMap[6] = m->count - 1;
    m->largeMap[5] = m->count - 1;
    m->largeMap[4] = m->count - 1;
    addList(m, 0x1000);
    m->largeMap[3] = m->count - 1;
    m->largeMap[2] = m->count - 1;
    addList(m, 0x800);
    m->largeMap[1] = m->count - 1;
    addList(m, 0x400);
    m->largeMap[0] = m->count - 1;

    p += 0x80;
    m->arr50 = p;
    memset(p, 0, 0x148);
    p += 0x148;
    m->arr58 = p;
    memset(p, 0, 0x100);
    char* c = (char*)(((unsigned long long)p + 0x17f) & ~0x7full);
    m->cur80 = c;
    m->cur88 = c;
}
