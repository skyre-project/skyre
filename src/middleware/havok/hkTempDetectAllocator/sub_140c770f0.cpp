// name: hkTempDetectAllocator::quit  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.625, 3 matched callees agree; declared void hkTempDetectAllocator::quit(void))
// Reconstruct sub_140c770f0: report and clean up detected temporary allocations
#include "types/hkTempDetectAllocator.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"

namespace {
// Struct_140c770f0_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c770f0_base {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
};
}

namespace {
// Struct_140c770f0_elem: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c770f0_elem {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
};
}

namespace {
// Struct_140c770f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c770f0_a1 {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
    unsigned char _pad_38[0x20];
    void* unk58;  // 58
    unsigned char _pad_60[0x10];
    void* unk70;  // 70
    unsigned char _pad_78[0x4];
    int unk7C;  // 7C
    unsigned char _pad_80[0x10];
    void* unk90;                        // 90
    long long unk98;                    // 98
};
static_assert(sizeof(Struct_140c770f0_a1) == 0xA0, "Struct_140c770f0_a1 layout");
}

namespace {
struct RefObj;

struct TempAllocStat {
    int minSize;
    int maxSize;
    unsigned long long totalSize;
    int hitCount;
};
}  // namespace

extern "C" char str_141a19690[];

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" int hkString_snprintf(char* buf, int n, const char* fmt, ...);  // 140aa57b0
extern "C" __int64 hkStackTracer_CallTree_quit(char* self);  // 140ab27e0
extern "C" unsigned int hkStackTracer_CallTree_getCallStack_b29c0(char** self, int id, long long* addrs, int maxAddrs);  // 140ab29c0
extern "C" HANDLE hkStackTracer_dumpStackTrace(char* self, unsigned long long* trace, int count, long long (*print)(char*, long long), long long context);  // 140ab2eb0
extern "C" long long hkMapBase_int_int_hkMapOperations_int_clearAndDeallocate(void* self, hkMemoryAllocator* alloc);  // 140c77e00
extern "C" long long hkMapBase_clearAndDeallocate_77e50(void* self, hkMemoryAllocator* alloc);  // 140c77e50
extern "C" long long hkMapBase_clearAndDeallocate_77ef0(void* a1, hkMemoryAllocator* a2);  // 140c77ef0
extern "C" int hkMapBase_get_780f0(char* map, int key, char* a3);  // 140c780f0
extern "C" unsigned int shouldIgnoreCallstack(void* tracer, void* allocator, void* trace, int traceSize);  // 140c79030

extern "C" __int64 sub_140c770f0(hkTempDetectAllocator* a1) {
    int found = 0;
    int detected = 0;

    hkMapBase_clearAndDeallocate_77ef0(&a1->allocs, a1->child);

    int idx = 0;
    int maxIdx = a1->freeFromAlloc.hashMod;
    if (maxIdx >= 0) {
        long long i = 0;
        int* p = (int*)a1->freeFromAlloc.elem;
        do {
            if (*p != -1)
                break;
            ++idx;
            ++i;
            p += 2;
        } while (i <= maxIdx);
    }

    int cur = idx;
    if (idx <= a1->freeFromAlloc.hashMod) {
        do {
            long long off = 8LL * cur;
            char* base = (char*)a1->freeFromAlloc.elem;
            if (((Struct_140c770f0_base*)((char*)base + off))->unk04 > 0) {
                int allocId = *(int*)(base + off);
                TempAllocStat stat;
                *(unsigned long long*)&stat.minSize = 0;
                stat.totalSize = 0;
                stat.hitCount = 0;

                hkMapBase_get_780f0((char*)&a1->sizeFromAlloc, allocId, (char*)&stat);
                if (stat.hitCount >= 5) {
                    long long allocTrace[64];
                    unsigned int allocDepth = hkStackTracer_CallTree_getCallStack_b29c0((char**)&a1->callTree, allocId, allocTrace, 0x40);
                    long long allocCount = (int)allocDepth;
                    if (!shouldIgnoreCallstack(a1->tracer, a1->child, allocTrace, allocDepth)) {
                        long long freeTrace[64];
                        int freeId = ((Struct_140c770f0_elem*)((char*)a1->freeFromAlloc.elem + off))->unk04;
                        int freeDepth = hkStackTracer_CallTree_getCallStack_b29c0((char**)&a1->callTree, freeId, freeTrace, 0x40);
                        long long freeCount = freeDepth;
                        int common = 0;
                        if (allocTrace[allocCount - 1] == freeTrace[freeCount - 1]) {
                            long long* pFree = &freeTrace[freeCount - 1];
                            long long diff = (char*)allocTrace - (char*)freeTrace + ((allocCount - freeCount) << 3);
                            do {
                                long long frame = *(pFree - 1);
                                --pFree;
                                ++common;
                                if (*(long long*)((char*)pFree + diff) != frame)
                                    break;
                            } while (true);
                        }

                        typedef long long (*PrintFn)(char*, long long);
                        (((void (*)(const char*, long long))a1->outputFunc))("\n\n", (long long)a1->outputFuncArg);
                        (((void (*)(const char*, long long))a1->outputFunc))(
                            "\n\n"
                            "********************************************\n"
                            "* Possible temp allocation \n"
                            "********************************************\n",
                            (long long)a1->outputFuncArg);

                        char buffer[128];
                        int avg = stat.totalSize / (unsigned long long)(long long)stat.hitCount;
                        hkString_snprintf(buffer, 0x80, str_HitTimesMinMaxAvg, stat.hitCount, stat.minSize, stat.maxSize, avg);
                        (((void (*)(char*, long long))a1->outputFunc))(buffer, (long long)a1->outputFuncArg);

                        int uniqueAlloc = (int)allocCount - common;
                        hkStackTracer_dumpStackTrace(
                            (char*)a1->tracer,
                            (unsigned long long*)&allocTrace[uniqueAlloc - 1],
                            1,
                            (PrintFn)a1->outputFunc,
                            (long long)a1->outputFuncArg);

                        (((void (*)(const char*, long long))a1->outputFunc))(
                            "> alloc >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>\n",
                            (long long)a1->outputFuncArg);
                        hkStackTracer_dumpStackTrace(
                            (char*)a1->tracer,
                            (unsigned long long*)allocTrace,
                            uniqueAlloc,
                            (PrintFn)a1->outputFunc,
                            (long long)a1->outputFuncArg);

                        (((void (*)(const char*, long long))a1->outputFunc))(
                            "< free <<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<\n",
                            (long long)a1->outputFuncArg);
                        hkStackTracer_dumpStackTrace(
                            (char*)a1->tracer,
                            (unsigned long long*)freeTrace,
                            (int)freeCount - common,
                            (PrintFn)a1->outputFunc,
                            (long long)a1->outputFuncArg);

                        (((void (*)(const char*, long long))a1->outputFunc))(
                            "- common prefix -------------------------------\n",
                            (long long)a1->outputFuncArg);
                        hkStackTracer_dumpStackTrace(
                            (char*)a1->tracer,
                            (unsigned long long*)&allocTrace[uniqueAlloc],
                            common,
                            (PrintFn)a1->outputFunc,
                            (long long)a1->outputFuncArg);

                        (((void (*)(const char*, long long))a1->outputFunc))("\n\n", (long long)a1->outputFuncArg);
                        detected = 1;
                        found = 1;
                    } else {
                        detected = found;
                    }
                } else {
                    detected = found;
                }
            }

            int next = cur + 1;
            int limit = a1->freeFromAlloc.hashMod;
            if (next <= limit) {
                long long j = next;
                int* p = (int*)(&((unsigned long long*)a1->freeFromAlloc.elem)[next]);
                do {
                    if (*p != -1)
                        break;
                    ++next;
                    ++j;
                    p += 2;
                } while (j <= limit);
            }
            cur = next;
        } while (cur <= a1->freeFromAlloc.hashMod);
    }

    if (!detected) {
        (((void (*)(const char*, long long))a1->outputFunc))(
            "\n"
            "********************************************\n"
            "* No temp allocations detected\n"
            "********************************************\n",
            (long long)a1->outputFuncArg);
    }

    hkReferencedObject_RemoveReference((RefObj*)a1->tracer);
    hkMapBase_int_int_hkMapOperations_int_clearAndDeallocate(&a1->freeFromAlloc.elem, a1->child);
    hkMapBase_clearAndDeallocate_77e50(&a1->sizeFromAlloc, a1->child);
    return hkStackTracer_CallTree_quit((char*)&a1->callTree);
}
