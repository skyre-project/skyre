// name: hkbUtils::removeDuplicateEvents  // src: HAVOK_SDK (declared in hkbUtils.h; goes through the event ring buffer and drops events that are already in it, with a map on the stack allocator)
// sub_140af0470: Havok ring-buffer entry remapping and deduplication using LIFO scratch and pointer map
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140af0470_remap: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af0470_remap {
    unsigned char _pad_0[0x10];
    char* idRemap;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char idMap[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140af0470_remap) == 0x28, "Struct_140af0470_remap layout");
}

namespace {
// Struct_140af0470_remap2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af0470_remap2 {
    unsigned char _pad_0[0x10];
    char* idRemap;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char idMap[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140af0470_remap2) == 0x28, "Struct_140af0470_remap2 layout");
}

namespace {
struct Lifo {
    void* pad0[2];
    int slabSize;
    int pad14;
    char* cur;
    char* end;
    char* firstNonEmpty;
};

struct Entry {
    int id;
    int pad4;
    uint64_t ptr;
    uint64_t extra;
};

struct RingBuf {
    Entry* data;
    int capacity;
    int head;
    int tail;
    int count;
    // (fix: a stray "int pad18_lo" here put remap at +0x20 and flag at +0x28; retail: remap +0x18, flag +0x20)
    char* remap;
    uint8_t flag20;
};

struct Map {
    uint64_t* tab;
    int numElems;
    int hashMod;
};

struct Alloc140aa66b0;
}

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1420bce08[];

extern "C" int hkMapBase_getSizeInBytesFor(int n);  // 140aa6930
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_init(Map* m, void* buf, int size);  // 140aa69f0
extern "C" int hkMapBase_findKey(Map* m, uint64_t key);  // 140aa6700
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" void hkMapBase_dtor(void* m);  // 140aa6510
extern "C" int64_t hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* p, int64_t idx, int64_t defVal);  // 140aa6960
extern "C" void hkbEventQueue_Reserve(RingBuf* b, int want);  // 140acb130

extern "C" void sub_140af0470(RingBuf* ring /* src: GUESS (medium) */) {
    int count = ring->count;
    int mapBytes = hkMapBase_getSizeInBytesFor(count);

    hkMemoryRouter* lifo1 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int allocSize1 = (mapBytes + 0x7F) & ~0x7F;
    char* cur1 = (char*)lifo1->stack.cur;
    char* next1 = cur1 + allocSize1;
    void* buf1;
    if (allocSize1 > lifo1->stack.slabSize || next1 > (char*)lifo1->stack.end) {
        buf1 = hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo1, allocSize1);
    } else {
        lifo1->stack.cur = next1;
        buf1 = cur1;
    }

    Map map;
    hkMapBase_unsigned_long_long_unsigned_long_long_init(&map, buf1, mapBytes);

    hkMemoryRouter* lifo2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int allocSize2 = (count * 24 + 0x7F) & ~0x7F;
    char* cur2 = (char*)lifo2->stack.cur;
    char* next2 = cur2 + allocSize2;
    Entry* buf2;
    if (allocSize2 > lifo2->stack.slabSize || next2 > (char*)lifo2->stack.end) {
        buf2 = (Entry*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo2, allocSize2);
    } else {
        lifo2->stack.cur = next2;
        buf2 = (Entry*)cur2;
    }

    if (count > 0) {
        Entry* seenEnd = buf2;
        int64_t seenCount = 0;
        int64_t rem = count;
        do {
            int head = ring->head;
            Entry e = ring->data[head];
            int nextHead = head + 1;
            if (nextHead == ring->capacity)
                nextHead = 0;
            --ring->count;
            ring->head = nextHead;

            Struct_140af0470_remap* remap = (Struct_140af0470_remap*)ring->remap;
            int id;
            if (remap) {
                if (!ring->flag20) {
                    id = e.id;
                    if (id >= 0) {
                        id = ((int*)remap->idRemap)[(int64_t)id];
                    }
                } else {
                    id = e.id;
                    if (id >= 0) {
                        id = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&remap->idMap, id + 1, -1);
                    }
                }
            } else {
                id = e.id;
            }
            e.id = id;

            if (id >= 0) {
                int64_t id64 = id;
                int idx = hkMapBase_findKey(&map, id64);
                uint64_t ptr = e.ptr;
                bool keep = false;

                if (idx > map.hashMod) {
                    hkMapBase_insert_a6a60(&map, hkContainerHeapAllocator_s_alloc, id64, ptr);
                    keep = true;
                } else if (map.tab[(int64_t)idx * 2 + 1] != ptr) {
                    if (!ptr) {
                        hkMapBase_insert_a6a60(&map, hkContainerHeapAllocator_s_alloc, id64, 0);
                        keep = true;
                    } else {
                        int64_t k = 0;
                        if (seenCount <= 0) {
                            keep = true;
                        } else {
                            Entry* p = buf2;
                            while (p->id != id || p->ptr != ptr) {
                                ++k;
                                ++p;
                                if (k >= seenCount) {
                                    keep = true;
                                    break;
                                }
                            }
                        }
                    }
                }

                if (keep) {
                    Struct_140af0470_remap2* remap2 = (Struct_140af0470_remap2*)ring->remap;
                    Entry outE;
                    outE.ptr = ptr;
                    outE.extra = e.extra;
                    if (remap2) {
                        if (ring->flag20) {
                            id = ((int*)remap2->idRemap)[id64];
                        } else {
                            id = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&remap2->idMap, id + 1, -1);
                        }
                    }
                    outE.id = id;
                    outE.pad4 = e.pad4;

                    int cap = ring->capacity;
                    if (ring->count >= cap) {
                        int want = cap ? (cap * 2) : 8;
                        hkbEventQueue_Reserve(ring, want);
                    }
                    if (ring->tail == ring->capacity)
                        ring->tail = 0;

                    ring->data[ring->tail] = outE;
                    ++ring->tail;
                    ++ring->count;

                    if (ptr) {
                        ++seenCount;
                        *seenEnd = e;
                        ++seenEnd;
                    }
                }
            }
            --rem;
        } while (rem != 0);
    }

    hkMemoryRouter* lifo3 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int relSize2 = (allocSize2 + 0xF) & ~0xF;
    if (allocSize2 > lifo3->stack.slabSize || (char*)buf2 + relSize2 != (char*)lifo3->stack.cur || (char*)lifo3->stack.firstNonLifoEnd == (char*)buf2) {
        hkLifoAllocator_slowBlockFree((Lifo*)lifo3, buf2, relSize2);
    } else {
        lifo3->stack.cur = buf2;
    }

    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)&map, (Alloc140aa66b0*)hkContainerHeapAllocator_s_alloc);

    int allocSize1_aligned = (mapBytes + 0x7F) & ~0x7F;
    hkMemoryRouter* lifo4 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int relSize1 = (allocSize1_aligned + 0xF) & ~0xF;
    if (allocSize1_aligned > lifo4->stack.slabSize || (char*)buf1 + relSize1 != (char*)lifo4->stack.cur || (char*)lifo4->stack.firstNonLifoEnd == (char*)buf1) {
        hkLifoAllocator_slowBlockFree((Lifo*)lifo4, buf1, relSize1);
    } else {
        lifo4->stack.cur = buf1;
    }

    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)&map, (Alloc140aa66b0*)hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor(&map);
}
