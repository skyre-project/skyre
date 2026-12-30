// name: PathGraph::BreadthFirstSearch  // src: GUESS (confidence: medium) (ring-buffer queue, visited-map insert per node, per-edge filter callback, edge lists at graph offset)
// sub_140ac01e0: breadth-first traversal over node adjacency list with filter callback and visited map
#include "types/hkTrackerLayoutCalculator.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ac01e0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac01e0_cur {
    unsigned long long typeNode;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x14];
    int baseOffset;                          // 1C  src: GUESS (low)
    int referenceCount;                          // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140ac01e0_cur) == 0x28, "Struct_140ac01e0_cur layout");
}

namespace {
// Struct_140ac01e0_info: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac01e0_info {
    unsigned char _pad_0[0x20];
    int referencesPerItem;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x19];
    unsigned char isIrregular;  // 3D  src: GUESS (low)
    unsigned char _pad_3E[0x2];
};
static_assert(sizeof(Struct_140ac01e0_info) == 0x40, "Struct_140ac01e0_info layout");
}

namespace {
// Struct_140ac01e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac01e0_a1 {
    unsigned char _pad_0[0x40];
    unsigned long long references;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x98];
    unsigned long long context;  // E0  src: GUESS (low)
};
static_assert(sizeof(Struct_140ac01e0_a1) == 0xE8, "Struct_140ac01e0_a1 layout");
}

namespace {
struct Table {
    char pad[0x0C];
    int32_t maxIdx;
};
struct Map {
    char pad[0x0C];
    int32_t maxIdx;
};
struct Arr {
    uint64_t* data;
    int32_t cap;
    int32_t head;
    int32_t tail;
    int32_t count;
};
}  // namespace

extern "C" char DAT_1420bce08[];

extern "C" long long hkMapBase_findKey(const void* self, unsigned long long key);  // 140aa6700
extern "C" unsigned long long hkMapBase_insert_a6a60(void* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" char* sub_140ac1e40(void* a);
extern "C" void hkQueue_hkTrackerScanSnapshot_Block_const_releaseMemory(void* list);  // 140ac1e60
extern "C" long long hkQueue_hkTrackerScanSnapshot_Block_const_setCapacity(void* self, int newCapacity);  // 140ac1fa0
extern "C" long long hkTrackerLayoutCalculator_getLayout(long long calc, unsigned long long type);  // 140ac2720

extern "C" void sub_140ac01e0(Struct_140ac01e0_a1* scanState /* src: GUESS (low) */, uint64_t startKey /* src: GUESS (low) */, const Table* excludeTable /* src: GUESS (low) */, u64* keyFilter /* src: GUESS (low) */, Map* visitedMap /* src: GUESS (low) */) {
    hkMapBase_insert_a6a60(visitedMap, hkContainerHeapAllocator_s_alloc, startKey, 0);

    Arr q;
    sub_140ac1e40(&q);

    int32_t count = q.count;
    int32_t cap = q.cap;
    if (count >= cap) {
        int32_t newCap = 8;
        if (cap)
            newCap = 2 * cap;
        hkQueue_hkTrackerScanSnapshot_Block_const_setCapacity(&q, newCap);
        cap = q.cap;
        count = q.count;
    }

    int32_t tail = q.tail;
    if (tail == cap)
        tail = 0;
    s64 writeIdx = tail;
    tail = tail + 1;
    count = count + 1;
    q.tail = tail;
    q.count = count;
    q.data[writeIdx] = startKey;

    hkTrackerLayoutCalculator* ctx = (hkTrackerLayoutCalculator*)scanState->context;  // src: GUESS (confidence: low) (read off the code: ctx -> hkTrackerLayoutCalculator)
    if (count != 0) {
        int32_t head = q.head;
        do {
            s64 readIdx = head++;
            if (head == cap)
                head = 0;
            --count;
            Struct_140ac01e0_cur* cur = (Struct_140ac01e0_cur*)q.data[readIdx];
            q.head = head;
            q.count = count;
            if (cur) {
                Struct_140ac01e0_info* info = 0;
                uint64_t tag = cur->typeNode;
                if (tag)
                    info = (Struct_140ac01e0_info*)hkTrackerLayoutCalculator_getLayout((int64_t)ctx, tag);
                int64_t baseOffset = cur->baseOffset;
                int32_t idx = cur->referenceCount - 1;
                if (idx >= 0) {
                    uint64_t* edgePtr = (uint64_t*)((int64_t)scanState->references + 8 * baseOffset + 8LL * idx);
                    do {
                        uint64_t next = *edgePtr;
                        if (next) {
                            if ((int32_t)hkMapBase_findKey(visitedMap, next) > visitedMap->maxIdx) {
                                if (!excludeTable || (int32_t)hkMapBase_findKey(excludeTable, next) > excludeTable->maxIdx) {
                                    int32_t rem = -1;
                                    if (info && !info->isIrregular)
                                        rem = idx % info->referencesPerItem;
                                    char resByte;
                                    using FilterFn = char*(__fastcall*)(void*, char*, uint64_t, uint64_t, int64_t, int64_t, int32_t);
                                    if (!keyFilter || *(*(FilterFn*)((int64_t)(*keyFilter) + 8))(keyFilter, &resByte, (uint64_t)cur, next, (int64_t)ctx, (int64_t)info, rem)) {
                                        hkMapBase_insert_a6a60(visitedMap, hkContainerHeapAllocator_s_alloc, next, (uint64_t)cur);
                                        if (count >= cap) {
                                            int32_t newCap = 8;
                                            if (cap)
                                                newCap = 2 * cap;
                                            hkQueue_hkTrackerScanSnapshot_Block_const_setCapacity(&q, newCap);
                                            cap = q.cap;
                                            tail = q.tail;
                                            count = q.count;
                                        }
                                        if (tail == cap)
                                            tail = 0;
                                        s64 pushIdx = tail++;
                                        ++count;
                                        q.tail = tail;
                                        q.count = count;
                                        q.data[pushIdx] = next;
                                    }
                                }
                            }
                        }
                        --edgePtr;
                        --idx;
                    } while (idx >= 0);
                    head = q.head;
                }
            }
        } while (count);
    }

    hkQueue_hkTrackerScanSnapshot_Block_const_releaseMemory(&q);
}
