// name: hkbGenerateUtils::generateMultiThreaded  // src: LE_MAP (?generateMultiThreaded@hkbGenerateUtils@@SAXAAUhkbSceneCharacters@@AAVhkJobQueue@@AAVhkJobThreadPool@@_N@Z, matched by unique string "LtgenerateMultiThreading")
// sub_140afe130: generates, dispatches, and finalizes multithreaded Havok behavior jobs
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140afe130_a1_el_b: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140afe130_a1_el_b {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
}

namespace {
// Struct_140afe130_a1_el: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140afe130_a1_el {
    long long unk00;                    // 00
    void* unk08;                        // 08
};
}

namespace {
// Struct_140afe130_curIdx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140afe130_curIdx {
    unsigned char _pad_0[0x58];
    long long behaviorGraph;  // 58  src: GUESS (medium)
};
}

namespace {
// Struct_140afe130_unk98: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140afe130_unk98 {
    unsigned char _pad_0[0x8];
    int nodeCount;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_hkLifoAllocator_cur_el_5: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkLifoAllocator_cur_el_5 {
    unsigned char unk00[0x80];  // 00
};
}

namespace {
// Struct_140afe130_cur2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140afe130_cur2 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
}

namespace {
// Struct_140afe130_cur2_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140afe130_cur2_b {
    unsigned char _pad_0[0x58];
    long long behaviorGraph;  // 58  src: GUESS (medium)
};
}

namespace {
// Struct_140afe130_v53: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140afe130_v53 {
    unsigned char _pad_0[0x58];
    long long behaviorGraph;  // 58  src: GUESS (medium)
};
}

namespace {
// Struct_140afe130_unk58: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140afe130_unk58 {
    unsigned char _pad_0[0x5C];
    unsigned char unk5C;  // 5C
};
}

namespace {
// Struct_140afe130_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140afe130_p1 {
    unsigned char _pad_0[0x80];
    unsigned char end[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140afe130_p1) == 0x88, "Struct_140afe130_p1 layout");
}

namespace {
// Struct_140afe130_cursor: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140afe130_cursor {
    unsigned char _pad_0[0x4];
    unsigned char nodeOutputStorage[0x8];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int nodeCount;                          // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x4];
    unsigned char behaviorGraph[0x8];           // 14  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char context[0x8];           // 1C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char generatorOutput[0x8];           // 24  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk2C[0x8];           // 2C  src: SHAPE (embedded object: address only)
    unsigned char unk34[0x8];           // 34  src: SHAPE (embedded object: address only)
    unsigned char unk3C[0x8];           // 3C  src: SHAPE (embedded object: address only)
    unsigned char unk44[0x8];           // 44  src: SHAPE (embedded object: address only)
    unsigned short unk4C;               // 4C
    unsigned short flagValue;               // 4E  src: GUESS (low)
    unsigned char _pad_50[0x30];
};
static_assert(sizeof(Struct_140afe130_cursor) == 0x80, "Struct_140afe130_cursor layout");
}

namespace {
// Struct_140afe130_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140afe130_a1 {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (medium)
    int hashMask;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140afe130_a1) == 0x10, "Struct_140afe130_a1 layout");
}

namespace {
// Struct_140afe130_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140afe130_dst {
    unsigned char _pad_0[0x12E];
    unsigned char unk12E;  // 12E
};
static_assert(sizeof(Struct_140afe130_dst) == 0x12F, "Struct_140afe130_dst layout");
}

namespace {
// Struct_140afe130_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140afe130_elem {
    unsigned char _pad_0[0x58];
    long long behaviorGraph;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140afe130_elem) == 0x60, "Struct_140afe130_elem layout");
}

namespace {
// Struct_140afe130_monCur2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140afe130_monCur2 {
    char* name;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140afe130_monCur2) == 0x18, "Struct_140afe130_monCur2 layout");
}

namespace {
// Struct_140afe130_monCurEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140afe130_monCurEnd {
    char* name;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140afe130_monCurEnd) == 0x18, "Struct_140afe130_monCurEnd layout");
}

namespace {
// Struct_140afe130_v26: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140afe130_v26 {
    unsigned char _pad_0[0x98];
    long long activeNodes;  // 98  src: GUESS (low) (field of hkbBehaviorGraph)
};
static_assert(sizeof(Struct_140afe130_v26) == 0xA0, "Struct_140afe130_v26 layout");
}

namespace {
// Struct_140afe130_v54: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140afe130_v54 {
    unsigned char _pad_0[0x108];
    long long linkedCharacters;                   // 108  src: GUESS (low)
    int linkedCharacterCount;                         // 110  src: GUESS (low)
    unsigned char _pad_114[0x4];
};
static_assert(sizeof(Struct_140afe130_v54) == 0x118, "Struct_140afe130_v54 layout");
}

namespace {
// Struct_140afe130_mon: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140afe130_mon {
    unsigned char _pad_0[0x8];
    void* monCur;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140afe130_mon) == 0x20, "Struct_140afe130_mon layout");
}

namespace {
// Struct_140afe130_mon2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140afe130_mon2 {
    unsigned char _pad_0[0x8];
    void* current;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140afe130_mon2) == 0x20, "Struct_140afe130_mon2 layout");
}

namespace {
// Struct_140afe130_monCur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140afe130_monCur {
    void* name;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* sectionName;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140afe130_monCur) == 0x18, "Struct_140afe130_monCur layout");
}

namespace {
// Struct_140afe130_monEnd: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140afe130_monEnd {
    unsigned char _pad_0[0x8];
    void* monCurEnd;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140afe130_monEnd) == 0x20, "Struct_140afe130_monEnd layout");
}

namespace {
// Struct_140afe130_val: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140afe130_val {
    long long valFirst;                    // 00  src: GUESS (low)
    long long valSecond;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140afe130_val) == 0x10, "Struct_140afe130_val layout");
}

namespace {
struct Lifo {
    void* vftable;
    void* slabSize;
    int maxChunkSize;
    int pad14;
    char* cur;
    char* end;
    char* firstNonLifoEnd;
};

struct ArrData {
    void* data;
    int size;
    unsigned capacityAndFlags;
};

struct HkJob {
    unsigned short typeAndSubType;
    unsigned char threadAffinity;
    unsigned char pad03;
    unsigned short size;
    unsigned short jobSpuType;
    void* pad08;
    void* jobData;
    void* pad18;
};
}  // namespace

extern "C" unsigned DAT_14325a8e0;
extern "C" unsigned DAT_14325a844;
extern "C" void* DAT_1420bce08;

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkString_memSet(char* a, char* b, char* c);  // 140aa5f90
extern "C" long long hkLocalArray_void_dtor_d1920(char* self);  // 140ad1920
extern "C" unsigned hkJobQueue_processAllJobs(char* queue);  // 140bf9330
extern "C" void hkJobQueue_addJob_f9700(void* cs, __int64 job, unsigned priority, __int64 a4);  // 140bf9700

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_140afe130(Struct_140afe130_a1* jobSet /* src: GUESS (low) */, void* jobQueue /* src: GUESS (low) */, void* waiter /* src: GUESS (low) */, char flagValue /* src: GUESS (low) */) {
    Struct_140afe130_mon* mon = (Struct_140afe130_mon*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140afe130_monCur* monCur = (Struct_140afe130_monCur*)mon->monCur;
    if ((uintptr_t)monCur < (uintptr_t)mon->end) {
        monCur->name = "LtgenerateMultiThreading";
        monCur->sectionName = "Stadd jobs";
        unsigned __int64 tsc = __rdtsc();
        monCur->tsc = tsc;
        mon->monCur = (void*)((uintptr_t)monCur + 0x18);
    }

    unsigned int count = jobSet->count & 0x7FFFFFFFu;
    hkMemoryRouter* lifo = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    char* buf = (char*)lifo->stack.cur;
    int allocSize = ((count << 7) + 0x7F) & ~0x7F;
    char* nextCur = buf + allocSize;
    if (allocSize > lifo->stack.slabSize || (uintptr_t)nextCur > (uintptr_t)lifo->stack.end) {
        buf = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo, allocSize);
    } else {
        lifo->stack.cur = nextCur;
    }

    __int64 hashMod = jobSet->hashMask;
    int jobIdx = 0;
    int idx = 0;
    if ((int)hashMod >= 0) {
        __int64* p = *(__int64**)jobSet;
        for (__int64 i = 0; i <= hashMod; ++i) {
            if (*p != -1)
                break;
            ++idx;
            p += 2;
        }
    }

    int curIdx = idx;
    if (idx <= (int)hashMod) {
        Struct_140afe130_cursor* cursor = (Struct_140afe130_cursor*)(buf + 0x2C);
        do {
            char* item = (char*)cursor - 0x2C;
            Struct_140afe130_val* val = (Struct_140afe130_val*)*(__int64**)&((Struct_140afe130_a1_el*)(*(__int64*)jobSet))[curIdx].unk08;
            if (item != nullptr) {
                __int64 valFirst = val->valFirst;
                __int64 valSecond = val->valSecond;
                Struct_140afe130_v26* nodeRef = (Struct_140afe130_v26*)*(__int64*)&((Struct_140afe130_curIdx*)(*(__int64*)&((Struct_140afe130_a1_el_b*)(*(__int64*)jobSet))[curIdx].unk00))->behaviorGraph;
                *(void**)item = nullptr;
                *(unsigned*)((char*)cursor - 0x24) = 0;
                *(unsigned*)((char*)cursor - 0x20) = 0x80000000u;
                *(unsigned*)((char*)cursor - 0x14) = 0xA;

                hkMemoryRouter* lifo1 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                Struct_140afe130_p1* jobState = (Struct_140afe130_p1*)lifo1->stack.cur;
                char* next1 = (char*)&jobState->end;
                if (lifo1->stack.slabSize < 0x80 || (uintptr_t)next1 > (uintptr_t)lifo1->stack.end)
                    jobState = (Struct_140afe130_p1*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo1, 0x80);
                else
                    lifo1->stack.cur = next1;

                *(void**)item = jobState;
                *(unsigned*)((char*)cursor - 0x20) = 0x8000000Au;
                *(void**)((char*)cursor - 0x1C) = jobState;

                int subCount = ((Struct_140afe130_unk98*)nodeRef->activeNodes)->nodeCount;
                *(void**)((char*)cursor - 0xC) = nullptr;
                *(unsigned*)((char*)cursor - 4) = 0;
                *(unsigned*)cursor = 0x80000000u;
                cursor->nodeCount = subCount;

                char* subSlots = nullptr;
                if (subCount != 0) {
                    hkMemoryRouter* lifo2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                    int sz2 = (8 * subCount + 0x7F) & ~0x7F;
                    subSlots = (char*)lifo2->stack.cur;
                    char* next2 = subSlots + sz2;
                    if (sz2 > lifo2->stack.slabSize || (uintptr_t)next2 > (uintptr_t)lifo2->stack.end)
                        subSlots = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo2, sz2);
                    else
                        lifo2->stack.cur = next2;
                }

                *(void**)((char*)cursor - 0xC) = subSlots;
                *(unsigned*)cursor = (unsigned)subCount | 0x80000000u;
                *(void**)cursor->nodeOutputStorage = subSlots;
                int reqCount = cursor->nodeCount;
                *(__int64*)cursor->unk2C = 0;
                *(__int64*)cursor->unk34 = 0;
                *(__int64*)cursor->unk3C = 0;
                cursor->unk4C = 0xFFFFu;
                *(__int64*)cursor->behaviorGraph = (__int64)nodeRef;
                *(__int64*)cursor->context = valSecond;
                *(__int64*)cursor->generatorOutput = valFirst;
                *(__int64*)cursor->unk44 = 0;
                cursor->flagValue = 0x0101u;

                int cap = *(int*)cursor & 0x3FFFFFFF;
                if (cap < reqCount) {
                    int doubled = 2 * cap;
                    int newCap = reqCount < doubled ? doubled : reqCount;
                    hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, (ArrData*)((char*)cursor - 0xC), newCap, 8);
                }
                *(int*)((char*)cursor - 4) = reqCount;
                hkString_memSet(
                    *(char**)cursor->nodeOutputStorage,
                    nullptr,
                    (char*)(uintptr_t)(unsigned)(8 * ((Struct_140afe130_unk98*)nodeRef->activeNodes)->nodeCount));
            }

            *(char*)&cursor->flagValue = flagValue;

            HkJob job;
            job.size = 0x20;
            job.jobSpuType = 0xFFFFu;
            job.typeAndSubType = 0x0700u;
            job.jobData = (char*)&((Struct_hkLifoAllocator_cur_el_5*)buf)[(__int64)jobIdx];
            job.threadAffinity = 2;
            hkJobQueue_addJob_f9700(jobQueue, (__int64)&job, 1, 0);

            __int64 mod = jobSet->hashMask;
            int nextIdx = curIdx + 1;
            ++jobIdx;
            ++cursor;
            if (nextIdx <= (int)mod) {
                __int64 k = nextIdx;
                __int64* p = (__int64*)&((Struct_140afe130_a1_el*)(*(__int64*)jobSet))[nextIdx];
                do {
                    if (*p != -1)
                        break;
                    ++nextIdx;
                    ++k;
                    p += 2;
                } while (k <= mod);
            }
            curIdx = nextIdx;
        } while (curIdx <= (int)hashMod);
    }

    Struct_140afe130_mon2* mon2 = (Struct_140afe130_mon2*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140afe130_monCur2* monCur2 = (Struct_140afe130_monCur2*)mon2->current;
    if ((uintptr_t)monCur2 < (uintptr_t)mon2->end) {
        monCur2->name = "StprocessAllJobs";
        unsigned __int64 tsc = __rdtsc();
        monCur2->tsc = tsc;
        mon2->current = &monCur2->next;
    }

    (*(void (**)(void*, void*, unsigned))(*(char**)waiter + 0x18))(waiter, jobQueue, 0x15u);
    hkJobQueue_processAllJobs((char*)jobQueue);
    (*(void (**)(void*))(*(char**)waiter + 0x20))(waiter);

    if ((int)count > 0) {
        char* p = buf;
        unsigned __int64 rem = count;
        do {
            hkLocalArray_void_dtor_d1920(p);
            p += 0x80;
            --rem;
        } while (rem != 0);
    }

    __int64 mod2 = jobSet->hashMask;
    int idx2 = 0;
    if ((int)mod2 >= 0) {
        __int64* p = *(__int64**)jobSet;
        for (__int64 j = 0; j <= mod2; ++j) {
            if (*p != -1)
                break;
            ++idx2;
            p += 2;
        }
    }

    int cur2 = idx2;
    if (idx2 <= (int)mod2) {
        do {
            int k = 0;
            __int64 dstRoot = *(__int64*)&((Struct_140afe130_cur2*)(*(__int64*)&((Struct_140afe130_a1_el_b*)(*(__int64*)jobSet))[cur2].unk08))->unk08;
            Struct_140afe130_v54* elemRef = (Struct_140afe130_v54*)*(__int64*)&((Struct_140afe130_cur2_b*)(*(__int64*)&((Struct_140afe130_a1_el_b*)(*(__int64*)jobSet))[cur2].unk00))->behaviorGraph;
            if (elemRef->linkedCharacterCount > 0) {
                __int64 off = 0;
                do {
                    Struct_140afe130_dst* dst = (Struct_140afe130_dst*)*(__int64*)&((Struct_140afe130_v53*)(*(__int64*)dstRoot))->behaviorGraph;
                    off += 8;
                    bool curFlag = dst->unk12E != 0;
                    Struct_140afe130_elem* elem = (Struct_140afe130_elem*)*(__int64*)(elemRef->linkedCharacters + off - 8);
                    ++k;
                    unsigned char srcFlag = ((Struct_140afe130_unk58*)elem->behaviorGraph)->unk5C;
                    dst->unk12E = srcFlag | (unsigned char)curFlag;
                } while (k < elemRef->linkedCharacterCount);
            }
            __int64 mod3 = jobSet->hashMask;
            int next2 = cur2 + 1;
            if (next2 <= (int)mod3) {
                __int64 m = next2;
                __int64* p = (__int64*)&((Struct_140afe130_a1_el*)(*(__int64*)jobSet))[next2];
                do {
                    if (*p != -1)
                        break;
                    ++next2;
                    ++m;
                    p += 2;
                } while (m <= mod3);
            }
            cur2 = next2;
        } while (cur2 <= (int)mod2);
    }

    hkMemoryRouter* lifoEnd = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int alignedSize = (allocSize + 0xF) & ~0xF;
    if (allocSize > lifoEnd->stack.slabSize || buf + alignedSize != (char*)lifoEnd->stack.cur || (char*)lifoEnd->stack.firstNonLifoEnd == buf)
        hkLifoAllocator_slowBlockFree((Lifo*)lifoEnd, buf, alignedSize);
    else
        lifoEnd->stack.cur = buf;

    Struct_140afe130_monEnd* monEnd = (Struct_140afe130_monEnd*)TlsGetValue(hkMonitorStream_m_instance);
    void* result = monEnd;
    Struct_140afe130_monCurEnd* monCurEnd = (Struct_140afe130_monCurEnd*)monEnd->monCurEnd;
    if ((uintptr_t)monCurEnd < (uintptr_t)monEnd->end) {
        monCurEnd->name = "lt";
        unsigned __int64 tsc = __rdtsc();
        result = (void*)tsc;
        monCurEnd->tsc = tsc;
        monEnd->monCurEnd = &monCurEnd->next;
    }
    return result;
}
