// name: BShkbUtils_RemapGeneratorOutputTracks  // src: GUESS (confidence: low) (maps the indices of a graph's active node records to new ones with a pointer map on the stack allocator)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c41e30: Havok graph/constraint index remapping with TLS lifo-backed pointer map
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c41e30_nodeMap_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c41e30_nodeMap_el {
    unsigned char _pad_0[0x4];
    int newIndex;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int nextIndex;                          // 0C  src: GUESS (low)
    unsigned char _pad_10[0xC];         // 10
};
}

namespace {
// Struct_140c41e30_unkF8_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c41e30_unkF8_el {
    int outputIndex;                          // 00  src: GUESS (medium)
    int nodeCount;                          // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];          // 08
};
}

namespace {
// Struct_140c41e30_unk98_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c41e30_unk98_el {
    unsigned char _pad_0[0x85];
    unsigned char isGenerator;                // 85  src: GUESS (medium)
    unsigned char _pad_86[0xA];         // 86
};
}

namespace {
// Struct_140c41e30_unk60: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140c41e30_unk60 {
    unsigned char _pad_0[0x24];
    int unk24;                          // 24
    int nodeIndex;                          // 28  src: GUESS (low)
    int outputIndex;                          // 2C  src: GUESS (medium)
    int unk30;                          // 30
};
}

namespace {
// Struct_140c41e30_unk40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c41e30_unk40 {
    unsigned char _pad_0[0xA8];
    void* childIndices;  // A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c41e30_unk40) == 0xB0, "Struct_140c41e30_unk40 layout");
}

namespace {
// Struct_140c41e30_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c41e30_a2 {
    unsigned char _pad_0[0x40];
    char* behaviorGraph;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c41e30_a2) == 0x48, "Struct_140c41e30_a2 layout");
}

namespace {
// Struct_140c41e30_v24: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c41e30_v24 {
    unsigned char _pad_0[0x74];
    int firstChildIndex;  // 74  src: GUESS (medium)
    unsigned char _pad_78[0xD];
    unsigned char isGenerator;  // 85  src: GUESS (medium)
    unsigned char _pad_86[0x2];
};
static_assert(sizeof(Struct_140c41e30_v24) == 0x88, "Struct_140c41e30_v24 layout");
}

namespace {
// Struct_140c41e30_v26: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c41e30_v26 {
    unsigned char _pad_0[0x1C];
    int firstChildIndex;                          // 1C  src: GUESS (medium)
    int childCount;                          // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c41e30_v26) == 0x24, "Struct_140c41e30_v26 layout");
}

namespace {
// Struct_140c41e30_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c41e30_a1 {
    unsigned char _pad_0[0x60];
    void* jobNodes;  // 60  src: GUESS (low)
    unsigned char _pad_68[0x10];
    void* childIndices;  // 78  src: GUESS (medium)
    unsigned char _pad_80[0x22];
    unsigned short childIndicesSize;  // A2  src: GUESS (medium)
    unsigned char _pad_A4[0x2];
    unsigned char nodeCount;                // A6  src: GUESS (low)
    unsigned char externalCount;                // A7  src: GUESS (low)
};
static_assert(sizeof(Struct_140c41e30_a1) == 0xA8, "Struct_140c41e30_a1 layout");
}

namespace {
// Struct_140c41e30_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c41e30_v5 {
    unsigned char _pad_0[0x98];
    void* activeNodes;  // 98  src: GUESS (medium)
    unsigned char _pad_A0[0x58];
    void* outputInfos;  // F8  src: GUESS (low)
};
static_assert(sizeof(Struct_140c41e30_v5) == 0x100, "Struct_140c41e30_v5 layout");
}

namespace {

struct Lifo {
    char pad0[0x10];
    int m_slabSize;
    int pad14;
    char* m_cur;
    char* m_end;
    char* m_firstNonLifoEnd;
    char pad30[0x20];
    void** m_memoryRouterAlloc;
};

struct Alloc140aa66b0 {
    void* vftable;
};

struct MapEntry {
    uint64_t key;
    int32_t val;
    int32_t pad;
};

struct Map {
    MapEntry* elem;
    int32_t numElems;
    int32_t hashMod;
    void* localBuf;
    int32_t localBufSize;
    int32_t pad1C;
};

}  // namespace

extern "C" unsigned int DAT_14325a844;
extern "C" Alloc140aa66b0 DAT_1420bce08;

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" void* hkMemoryRouter_easyAlloc(void** alloc, int n);  // 140aa3a10
extern "C" void hkMapBase_dtor();  // 140aa6510
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" int hkMapBase_getSizeInBytesFor(int n);  // 140aa6930
extern "C" uint64_t hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(Map* m, uint64_t key, uint64_t defVal);  // 140aa6960
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_init(Map* m, void* buf, int bufSize);  // 140aa69f0
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60

extern "C" void sub_140c41e30(Struct_140c41e30_a1* targetNode /* src: GUESS (medium) */, Struct_140c41e30_a2* sourceGraph /* src: GUESS (medium) */, char* nodeMap /* src: GUESS (medium) */, int numOfKeys /* src: GUESS (medium) */, int nodeIndex /* src: GUESS (medium) */) {
    Struct_140c41e30_v5* unk40 = (Struct_140c41e30_v5*)sourceGraph->behaviorGraph;
    int roundedKeys = (numOfKeys + 3) & ~3;
    char* unkF8 = (char*)unk40->outputInfos;
    char** unk98 = (char**)unk40->activeNodes;
    int nextIndex = ((Struct_140c41e30_nodeMap_el*)nodeMap)[(int64_t)nodeIndex].nextIndex;
    int childCount = ((Struct_140c41e30_unkF8_el*)unkF8)[(int64_t)nodeIndex].nodeCount;

    hkMemoryRouter* tls0 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    void* unk78 = hkMemoryRouter_easyAlloc((void**)tls0->temp, roundedKeys * 4);
    targetNode->childIndicesSize = roundedKeys << 2;
    targetNode->childIndices = unk78;

    int reqBytes = hkMapBase_getSizeInBytesFor(numOfKeys);
    Map map;
    map.localBufSize = reqBytes;

    hkMemoryRouter* tls1 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int alignedBytes = (reqBytes + 0x7F) & ~0x7F;
    char* cur = (char*)tls1->stack.cur;
    char* next = cur + alignedBytes;
    if (alignedBytes > tls1->stack.slabSize || (uintptr_t)next > (uintptr_t)tls1->stack.end) {
        cur = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)tls1, alignedBytes);
    } else {
        tls1->stack.cur = next;
    }
    map.localBuf = cur;
    hkMapBase_unsigned_long_long_unsigned_long_long_init(&map, cur, map.localBufSize);

    int64_t remaining = childCount;
    int unk1C = 0;
    int** childTable = (int**)((Struct_140c41e30_unk40*)sourceGraph->behaviorGraph)->childIndices;
    if (remaining > 0) {
        int64_t writeIndex = 0;
        int64_t offset = 0;
        int64_t position = (int64_t)nodeIndex * 0x90;
        do {
            Struct_140c41e30_v24* sourceNode = (Struct_140c41e30_v24*)(*unk98 + position);
            if (sourceNode->isGenerator != 0) {
                Struct_140c41e30_v26* childRecord = (Struct_140c41e30_v26*)((char*)targetNode->jobNodes + offset);
                int innerIndex = 0;
                offset += 0x40;
                int unk20 = childRecord->childCount;
                childRecord->childCount = 0;
                childRecord->firstChildIndex = unk1C;
                if (unk20 > 0) {
                    do {
                        int idx = sourceNode->firstChildIndex + innerIndex;
                        int64_t childNodeIndex = (*childTable)[idx];
                        if (*(uint8_t*)&((Struct_140c41e30_unk98_el*)(*unk98))[childNodeIndex].isGenerator != 0) {
                            ++childRecord->childCount;
                            int curFound;
                            if ((int)childNodeIndex >= nodeIndex) {
                                curFound = ((Struct_140c41e30_nodeMap_el*)nodeMap)[childNodeIndex].newIndex;
                            } else {
                                uint64_t key = (int64_t)((int)childNodeIndex + 1);
                                uint64_t found = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&map, key, ~0ULL);
                                curFound = found;
                                if (curFound == -1) {
                                    curFound = nextIndex;
                                    hkMapBase_insert_a6a60(&map, &hkContainerHeapAllocator_s_alloc, key, (int64_t)nextIndex);
                                    ++nextIndex;
                                }
                            }
                            ++unk1C;
                            ((int*)targetNode->childIndices)[writeIndex++] = curFound;
                        }
                        ++innerIndex;
                    } while (innerIndex < unk20);
                }
            }
            position += 0x90;
            --remaining;
        } while (remaining != 0);
    }

    uint8_t numAdded = map.numElems;
    targetNode->externalCount += numAdded;
    targetNode->nodeCount += numAdded;

    int clearedCount = 0;
    int hashMod = map.hashMod;
    MapEntry* elems = map.elem;
    if (hashMod >= 0) {
        MapEntry* p = elems;
        do {
            if (p->key != ~0ULL)
                break;
            ++clearedCount;
            ++p;
        } while (clearedCount <= hashMod);
    }

    int64_t curClearedCount = clearedCount;
    if ((int)curClearedCount <= hashMod) {
        do {
            int64_t idx = (int)curClearedCount;
            int64_t value = elems[idx].val;
            uint64_t key = elems[idx].key;
            int64_t recordOffset = value << 6;
            ((Struct_140c41e30_unk60*)((char*)targetNode->jobNodes + recordOffset))->unk24 = 0;
            ((Struct_140c41e30_unk60*)((char*)targetNode->jobNodes + recordOffset))->unk30 = 1;
            int64_t keyMinus1 = (int)key - 1;
            ((Struct_140c41e30_unk60*)((char*)targetNode->jobNodes + recordOffset))->outputIndex = ((Struct_140c41e30_unkF8_el*)unkF8)[keyMinus1].outputIndex;
            int position = (int)curClearedCount + 1;
            ((Struct_140c41e30_unk60*)((char*)targetNode->jobNodes + recordOffset))->nodeIndex = (int)(int8_t)value;

            int64_t limit = map.hashMod;
            elems = map.elem;
            if (position <= (int)limit) {
                int64_t c = position;
                MapEntry* p = &elems[c];
                do {
                    if (p->key != ~0ULL)
                        break;
                    ++position;
                    ++c;
                    ++p;
                } while (c <= limit);
            }
            curClearedCount = position;
        } while ((int)curClearedCount <= (int)map.hashMod);
    }

    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)&map, &hkContainerHeapAllocator_s_alloc);

    int freeAligned = (map.localBufSize + 0x7F) & ~0x7F;
    char* savedBuf = (char*)map.localBuf;
    hkMemoryRouter* tls2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int freeAligned16 = (freeAligned + 0xF) & ~0xF;
    if (freeAligned > tls2->stack.slabSize || savedBuf + freeAligned16 != (char*)tls2->stack.cur || (char*)tls2->stack.firstNonLifoEnd == savedBuf) {
        hkLifoAllocator_slowBlockFree((Lifo*)tls2, savedBuf, freeAligned16);
    } else {
        tls2->stack.cur = savedBuf;
    }

    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)&map, &hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor();
}
