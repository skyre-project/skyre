// name: hkLs_toiActivateEntitiesAndCheckConstraints  // src: HAVOK_SDK (between matched neighbours of the same object 0.752, 9 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkLs_toiActivateEntitiesAndCheckConstraints(hkpProcessCollisionInput &,hkpConstraintInstance::ConstraintPriority,float,hkArray<hkpEntity *,hkContainerHeapAllocator> const &,hkFixedArray<unsigned char> &,hkArray<hkpEntity *,hkContainerHeapAllocator> &,hkArray<hkpConstraintInstance *,hkContainerHeapAllocator> &))
// sub_1410d8b10: Havok island constraint/body traversal and sorting
#include "types/hkMemoryRouter.h"
#include "types/hkpProcessCollisionInput.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410d8b10_entries: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410d8b10_entries {
    unsigned char _pad_0[0x8];
    unsigned long long entityA;           // 08  src: GUESS (medium)
    unsigned long long entityB;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1410d8b10_body_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d8b10_body_2 {
    unsigned char _pad_0[0x170];
    unsigned char transform[0x40];         // 170  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char sweptTransform[0x8];          // 1B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d8b10_body_2) == 0x1B8, "Struct_1410d8b10_body_2 layout");
}

namespace {
// Struct_1410d8b10_body: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d8b10_body {
    unsigned char _pad_0[0xFC];
    unsigned short index;  // FC  src: GUESS (low)
    unsigned char _pad_FE[0x2];
    char* entries;                       // 100  src: GUESS (low)
    unsigned short masterCount;              // 108  src: GUESS (low)
    unsigned char _pad_10A[0x6];
    char* listPtr;                       // 110  src: GUESS (low)
    int slaveCount;                         // 118  src: GUESS (low)
    unsigned char _pad_11C[0x4];
};
static_assert(sizeof(Struct_1410d8b10_body) == 0x120, "Struct_1410d8b10_body layout");
}

namespace {
// Struct_1410d8b10_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d8b10_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char bufferFree[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410d8b10_DAT_1420bce08) == 0x28, "Struct_1410d8b10_DAT_1420bce08 layout");
}

namespace {
// Struct_1410d8b10_constraint: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d8b10_constraint {
    unsigned char _pad_0[0x38];
    unsigned char priority;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d8b10_constraint) == 0x39, "Struct_1410d8b10_constraint layout");
}

namespace {
// Struct_1410d8b10_other: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d8b10_other {
    unsigned char _pad_0[0xFC];
    unsigned short otherIndex;  // FC  src: GUESS (low)
    unsigned char _pad_FE[0x62];
    unsigned char motionType;  // 160  src: GUESS (medium)
    unsigned char _pad_161[0x1];
};
static_assert(sizeof(Struct_1410d8b10_other) == 0x162, "Struct_1410d8b10_other layout");
}

namespace {
// Struct_1410d8b10_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d8b10_node {
    unsigned char _pad_0[0x60];
    void* entry;  // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_1410d8b10_node) == 0x68, "Struct_1410d8b10_node layout");
}

namespace {
// Struct_1410d8b10_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d8b10_entry {
    unsigned long long constraint;           // 00  src: GUESS (low)
    unsigned long long entityA;           // 08  src: GUESS (medium)
    unsigned long long entityB;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d8b10_entry) == 0x18, "Struct_1410d8b10_entry layout");
}

namespace {
// Struct_1410d8b10_firstBody_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1410d8b10_firstBody::unk10; class not known)
struct Struct_1410d8b10_firstBody_unk10 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1410d8b10_firstBody_unk10) == 0x18, "Struct_1410d8b10_firstBody_unk10 layout");
}

namespace {
// Struct_1410d8b10_firstBody: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d8b10_firstBody {
    unsigned char _pad_0[0x10];
    Struct_1410d8b10_firstBody_unk10* world;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x118];
    void* island;  // 130  src: GUESS (low)
};
static_assert(sizeof(Struct_1410d8b10_firstBody) == 0x138, "Struct_1410d8b10_firstBody layout");
}

namespace {
struct Lifo {
    char pad0[0x10];
    int m_slabSize;
    int pad14;
    uint64_t m_cur;
    uint64_t m_end;
    uint64_t m_firstNonEmpty;
};

struct ArrData {
    void** m_data;
    int m_size;
    int m_capacityAndFlags;
};

struct LocalArray {
    void** m_data;
    int m_size;
    int m_capacityAndFlags;
    void* m_localMemory;
    int m_initialCapacity;
    int pad1C;
};
}

extern "C" unsigned int DAT_14325a844;
extern "C" void** DAT_1420bce08;

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void hkSweptTransformUtil_lerp2(__m128* swept, float time, __m128* transform);  // 140c023c0
extern "C" unsigned long long* hkpContinuousSimulation_processAgentNnEntries(void* self, void** entries, int numEntries, char* collisionInput, void* island, int collisionQualityOverride);  // 1410d7820
extern "C" void hkLs_collectAgentEntriesToProcess(void* body, int minStamp, float time, void* flagMap, void* output);  // 1410d95f0
extern "C" char* sub_1410d9780(char* a, char* b, char* c);
extern "C" char* sub_1410d97a0(char* a, char* b, char* c);
extern "C" void hkAlgorithm_quickSortRecursive_d9990(void* arr, int lo, unsigned int hi, void* cmp);  // 1410d9990
extern "C" void hkAlgorithm_quickSortRecursive_d9b50(void* arr, int lo, unsigned int hi, void* cmp);  // 1410d9b50

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1410d8b10(hkpProcessCollisionInput* collisionInput /* src: GUESS (medium) */, int phase /* src: GUESS (medium) */, float time /* src: GUESS (medium) */, ArrData* bodies /* src: GUESS (medium) */, void** flagMap /* src: GUESS (medium) */, ArrData* sweepList /* src: GUESS (medium) */, ArrData* agentList /* src: GUESS (medium) */) {
    LocalArray localArr;
    localArr.m_data = nullptr;
    localArr.m_size = 0;
    localArr.m_capacityAndFlags = 0x80000000;
    localArr.m_initialCapacity = 1000;

    hkMemoryRouter* lifo = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    uint64_t cur = (uint64_t)lifo->stack.cur;
    uint64_t next = cur + 0x1F80;
    void* mem;
    if (lifo->stack.slabSize < 0x1F80 || next > (uint64_t)lifo->stack.end) {
        mem = hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo, 0x1F80);
    } else {
        *(uint64_t*)&lifo->stack.cur = next;
        mem = (void*)cur;
    }

    localArr.m_data = (void**)mem;
    localArr.m_capacityAndFlags = 0x800003E8;
    localArr.m_localMemory = mem;

    int i = 0;
    if (bodies->m_size > 0) {
        int64_t off = 0;
        do {
            Struct_1410d8b10_body* body = (Struct_1410d8b10_body*)*(char**)((char*)bodies->m_data + off);
            uint16_t idx = body->index;
            uint8_t* flags = (uint8_t*)*flagMap;
            if (flags[idx] == 0) {
                flags[idx] = 1;
                hkSweptTransformUtil_lerp2((__m128*)((Struct_1410d8b10_body_2*)body)->sweptTransform, time, (__m128*)((Struct_1410d8b10_body_2*)body)->transform);
            }
            (((uint8_t*)*flagMap))[body->index] = 8;
            hkLs_collectAgentEntriesToProcess(body, phase, time, flagMap, &localArr);
            ++i;
            off += 8;
        } while (i < bodies->m_size);
        mem = localArr.m_data;
    }

    __m128 saved60 = *(__m128*)&collisionInput->stepInfo.startTime;
    float diff = time - collisionInput->stepInfo.startTime;
    float invDiff = 0.0f;
    collisionInput->stepInfo.endTime = time;
    collisionInput->stepInfo.deltaTime = diff;
    if (diff > 0.0f) {
        invDiff = 1.0f / diff;
    }
    collisionInput->stepInfo.invDeltaTime = invDiff;

    Struct_1410d8b10_firstBody* firstBody = (Struct_1410d8b10_firstBody*)bodies->m_data[0];
    void* simulation = firstBody->world->unk10;
    void* island = firstBody->island;
    hkpContinuousSimulation_processAgentNnEntries(simulation, (void**)mem, localArr.m_size, (char*)collisionInput, island, 2);

    int sz = localArr.m_size;
    void* localMem = localArr.m_localMemory;
    bool sameMem = (localMem == localArr.m_data);
    *(__m128*)&collisionInput->stepInfo.startTime = saved60;
    if (sameMem) {
        sz = 0;
    }
    localArr.m_size = sz;

    int releaseSize = (8 * localArr.m_initialCapacity + 0x7F) & ~0x7F;
    hkMemoryRouter* lifo2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int alignedSize = (releaseSize + 0xF) & ~0xF;
    if (releaseSize > lifo2->stack.slabSize || (uint64_t)localMem + (int64_t)alignedSize != (uint64_t)lifo2->stack.cur || (uint64_t)lifo2->stack.firstNonLifoEnd == (uint64_t)localMem) {
        hkLifoAllocator_slowBlockFree((Lifo*)lifo2, localMem, alignedSize);
    } else {
        lifo2->stack.cur = localMem;
    }

    int capFlags = localArr.m_capacityAndFlags;
    localArr.m_size = 0;
    if (capFlags >= 0) {
        (*(void(__fastcall**)(void***, void*, unsigned int))((Struct_1410d8b10_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufferFree)(
            &hkContainerHeapAllocator_s_alloc,
            localArr.m_data,
            (capFlags & 0x3FFFFFFF) << 3);
    }

    int outerIdx = 0;
    if (bodies->m_size > 0) {
        int64_t bodyOff = 0;
        do {
            Struct_1410d8b10_body* body = (Struct_1410d8b10_body*)*(char**)((char*)bodies->m_data + bodyOff);
            (((uint8_t*)*flagMap))[body->index] = 0x10;

            int j = 0;
            int64_t entryOff = 0;
            if (body->masterCount != 0) {
                do {
                    char* entries = body->entries;
                    Struct_1410d8b10_constraint* constraint = (Struct_1410d8b10_constraint*)*(void**)(entries + entryOff);
                    if (phase <= constraint->priority) {
                        Struct_1410d8b10_other* other = (Struct_1410d8b10_other*)((uintptr_t)body ^ *(uintptr_t*)&((Struct_1410d8b10_entries*)((char*)entries + entryOff))->entityA ^ *(uintptr_t*)&((Struct_1410d8b10_entries*)((char*)entries + entryOff))->entityB);
                        if (other->motionType == 5) {
                            if (agentList->m_size == (agentList->m_capacityAndFlags & 0x3FFFFFFF)) {
                                hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, agentList, 8);
                            }
                            agentList->m_data[agentList->m_size++] = *(void**)(entries + entryOff);
                        } else if ((((uint8_t*)*flagMap))[other->otherIndex] != 0x10) {
                            if (agentList->m_size == (agentList->m_capacityAndFlags & 0x3FFFFFFF)) {
                                hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, agentList, 8);
                            }
                            agentList->m_data[agentList->m_size++] = *(void**)(entries + entryOff);
                            if ((((uint8_t*)*flagMap))[other->otherIndex] < 2) {
                                if (sweepList->m_size == (sweepList->m_capacityAndFlags & 0x3FFFFFFF)) {
                                    hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, sweepList, 8);
                                }
                                sweepList->m_data[sweepList->m_size++] = other;
                                uint16_t otherIdx = other->otherIndex;
                                uint8_t* flags = (uint8_t*)*flagMap;
                                if (flags[otherIdx] == 0) {
                                    flags[otherIdx] = 1;
                                    hkSweptTransformUtil_lerp2((__m128*)((Struct_1410d8b10_body_2*)other)->sweptTransform, time, (__m128*)((Struct_1410d8b10_body_2*)other)->transform);
                                }
                                (((uint8_t*)*flagMap))[other->otherIndex] = 2;
                            }
                        }
                    }
                    ++j;
                    entryOff += 0x40;
                } while (j < body->masterCount);
            }

            int k = 0;
            int startA7 = agentList->m_size;
            int startA6 = sweepList->m_size;
            if (body->slaveCount > 0) {
                int64_t ptrOff = 0;
                do {
                    char* listPtr = body->listPtr;
                    Struct_1410d8b10_node* node = (Struct_1410d8b10_node*)*(char**)(listPtr + ptrOff);
                    Struct_1410d8b10_entry* entry = (Struct_1410d8b10_entry*)node->entry;
                    Struct_1410d8b10_constraint* constraint = (Struct_1410d8b10_constraint*)entry->constraint;
                    if (phase <= constraint->priority) {
                        Struct_1410d8b10_other* other = (Struct_1410d8b10_other*)((uintptr_t)body ^ (uintptr_t)entry->entityA ^ (uintptr_t)entry->entityB);
                        if (other->motionType == 5) {
                            if (agentList->m_size == (agentList->m_capacityAndFlags & 0x3FFFFFFF)) {
                                hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, agentList, 8);
                            }
                            agentList->m_data[agentList->m_size++] = (void*)entry->constraint;
                        } else if ((((uint8_t*)*flagMap))[other->otherIndex] != 0x10) {
                            if (agentList->m_size == (agentList->m_capacityAndFlags & 0x3FFFFFFF)) {
                                hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, agentList, 8);
                            }
                            agentList->m_data[agentList->m_size++] = (void*)entry->constraint;
                            if ((((uint8_t*)*flagMap))[other->otherIndex] < 2) {
                                if (sweepList->m_size == (sweepList->m_capacityAndFlags & 0x3FFFFFFF)) {
                                    hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, sweepList, 8);
                                }
                                sweepList->m_data[sweepList->m_size++] = other;
                                uint16_t otherIdx = other->otherIndex;
                                uint8_t* flags = (uint8_t*)*flagMap;
                                if (flags[otherIdx] == 0) {
                                    flags[otherIdx] = 1;
                                    hkSweptTransformUtil_lerp2((__m128*)((Struct_1410d8b10_body_2*)other)->sweptTransform, time, (__m128*)((Struct_1410d8b10_body_2*)other)->transform);
                                }
                                (((uint8_t*)*flagMap))[other->otherIndex] = 2;
                            }
                        }
                    }
                    ++k;
                    ptrOff += 8;
                } while (k < body->slaveCount);
            }

            int diffA7 = agentList->m_size - startA7;
            if (diffA7 > 1) {
                hkAlgorithm_quickSortRecursive_d9990(&agentList->m_data[startA7], 0, diffA7 - 1, (void*)sub_1410d97a0);
            }
            int diffA6 = sweepList->m_size - startA6;
            if (diffA6 > 1) {
                hkAlgorithm_quickSortRecursive_d9b50(&sweepList->m_data[startA6], 0, diffA6 - 1, (void*)sub_1410d9780);
            }

            ++outerIdx;
            bodyOff += 8;
        } while (outerIdx < bodies->m_size);
    }
}
