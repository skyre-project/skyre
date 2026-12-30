// name: hkbBehaviorGraph::generateInternal  // src: LE_MAP (?generateInternal@hkbBehaviorGraph@@QAEXAAVGenerateWorkingData@1@@Z, matched by unique string "Ttgive back to output pool")
// sub_140acf480: Havok hkbBehaviorGraph output pool expansion and node generation loop
#include "types/hkMemoryRouter.h"
#include "types/hkbBehaviorGraph.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/hkbContext.h"

namespace {
// Struct_140acf480_outTarget: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140acf480_outTarget {
    unsigned char _pad_0[0x12];
    unsigned short elementCount;  // 12  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    int weight;                          // 18  src: GUESS (medium)
    unsigned char flags;                // 1C  src: GUESS (medium)
};
}

namespace {
// Struct_140acf480_outTarget_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140acf480_outTarget_b {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_prof_log_cur: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_prof_log_cur {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
}

namespace {
// Struct_prof_log2_cur: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_prof_log2_cur {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    char* unk10;  // 10
};
}

namespace {
// Struct_140acf480_ptr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140acf480_ptr {
    unsigned char _pad_0[0x8];
    int weight;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140acf480_base: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140acf480_base {
    unsigned char _pad_0[0x58];
    char* nodeObject;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x25];
    unsigned char isGenerator;  // 85  src: GUESS (medium)
};
}

namespace {
// Struct_140acf480_nodeArr_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140acf480_nodeArr_el {
    unsigned char unk00[0x6C];          // 00
    int parentCount;                          // 6C  src: GUESS (medium)
    unsigned char _pad_70[0x15];
    unsigned char isGenerator;                // 85  src: GUESS (medium)
    unsigned char _pad_86[0xA];         // 86
};
}

namespace {
// Struct_140acf480_unk40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140acf480_unk40 {
    unsigned char _pad_0[0x98];
    void* unk98;  // 98
};
static_assert(sizeof(Struct_140acf480_unk40) == 0xA0, "Struct_140acf480_unk40 layout");
}

namespace {
// Struct_140acf480_nodeArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140acf480_nodeArr {
    unsigned char _pad_0[0x8];
    int numNodes;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140acf480_nodeArr) == 0xC, "Struct_140acf480_nodeArr layout");
}

namespace {
// Struct_140acf480_childEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140acf480_childEntry {
    unsigned char _pad_0[0x6C];
    int parentCount;  // 6C  src: GUESS (medium)
    unsigned char _pad_70[0x10];
    int consumedCount;  // 80  src: GUESS (medium)
    unsigned char _pad_84[0x1];
    unsigned char isGenerator;  // 85  src: GUESS (medium)
    unsigned char _pad_86[0x2];
};
static_assert(sizeof(Struct_140acf480_childEntry) == 0x88, "Struct_140acf480_childEntry layout");
}

namespace {
// Struct_140acf480_targetBuf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140acf480_targetBuf {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140acf480_targetBuf) == 0x8, "Struct_140acf480_targetBuf layout");
}

namespace {
// Struct_140acf480_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140acf480_a2 {
    unsigned char _pad_0[0x20];
    unsigned long long nodeOutputs;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x18];
    Struct_140acf480_unk40* rootGraph;      // 40  src: GUESS (low)
    void* context;                        // 48  src: GUESS (medium)
    void* graphOutput;                        // 50  src: GUESS (medium)
    unsigned char _pad_58[0x8];
    void* floatArr;  // 60  src: GUESS (low)
    unsigned char _pad_68[0xC];
    int currentNodeIndex;  // 74  src: GUESS (medium)
};
static_assert(sizeof(Struct_140acf480_a2) == 0x78, "Struct_140acf480_a2 layout");
}

namespace {
// Struct_140acf480_nodeEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140acf480_nodeEntry {
    unsigned char _pad_0[0x50];
    unsigned long long nodeTemplate;           // 50  src: GUESS (medium)
    void* nodeObj;                        // 58  src: GUESS (low)
    unsigned long long behavior;           // 60  src: GUESS (medium)
    unsigned char _pad_68[0x8];
    int numChildren;                          // 70  src: GUESS (low)
    int firstChildIndex;                          // 74  src: GUESS (medium)
    unsigned char _pad_78[0xD];
    unsigned char isGenerator;  // 85  src: GUESS (medium)
    unsigned char _pad_86[0x2];
};
static_assert(sizeof(Struct_140acf480_nodeEntry) == 0x88, "Struct_140acf480_nodeEntry layout");
}

namespace {
struct Lifo {
    void* unk0;
    void* unk8;
    int slabSize;
    int pad14;
    char* cur;
    char* end;
    void* firstNonLifoEnd;
    char pad30[0x28];
    void* extAlloc;
};

struct ArrData {
    void** data;
    int size;
    int capacityAndFlags;
};

struct OutSlot {
    int* ptr;
    char allocated;
};
}  // namespace

extern "C" unsigned long DAT_14325a8e0;
extern "C" unsigned long DAT_14325a844;
extern "C" void** DAT_1420bce08;
extern "C" char DAT_1419c09c0[];

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void hkMemoryAllocator_SizedHeaderFree(void* alloc, void* p);  // 140aa3a70
extern "C" int hkbBindable_copyVariablesToMembers(char* self, void* arg, bool only);  // 140adba30
extern "C" void CopyRecordDataPlanes(void* srcTable, void* dstTable);  // 140aeb760

namespace {
__forceinline void* tls_alloc(int size, int& outSize, void*& outPtr) {
    Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    void* cur = lifo->cur;
    char* next = (char*)cur + size;
    outSize = size;
    outPtr = cur;
    if (size > lifo->slabSize || (uintptr_t)next > (uintptr_t)lifo->end) {
        cur = hkLifoAllocator_allocateFromNewSlab(lifo, size);
        outPtr = cur;
    } else {
        lifo->cur = next;
    }
    return cur;
}

__forceinline void tls_free(int size, void* ptr) {
    Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int aligned = (size + 0xF) & ~0xF;
    if (size > lifo->slabSize || (char*)ptr + aligned != lifo->cur || lifo->firstNonLifoEnd == ptr) {
        hkLifoAllocator_slowBlockFree(lifo, ptr, aligned);
    } else {
        lifo->cur = (char*)ptr;
    }
}

__forceinline void prof_log(const char* tag) {
    uint64_t* tls = (uint64_t*)TlsGetValue(hkMonitorStream_m_instance);
    uint64_t cur = tls[1];
    if (cur < tls[3]) {
        *(const char**)cur = tag;
        uint64_t tsc = __rdtsc();
        *(uint32_t*)&((Struct_prof_log_cur*)cur)->unk08 = tsc;
        tls[1] = cur + 0x10;
    }
}

__forceinline void prof_log2(const char* tag1, const char* tag2) {
    uint64_t* tls = (uint64_t*)TlsGetValue(hkMonitorStream_m_instance);
    uint64_t cur = tls[1];
    if (cur < tls[3]) {
        *(const char**)cur = tag1;
        *(const char**)&((Struct_prof_log2_cur*)cur)->unk10 = tag2;
        uint64_t tsc = __rdtsc();
        *(uint32_t*)&((Struct_prof_log2_cur*)cur)->unk08 = tsc;
        tls[1] = cur + 0x18;
    }
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140acf480(hkbBehaviorGraph* graph /* src: GUESS (medium) */, Struct_140acf480_a2* data /* name src: FO4_PDB */) {
    prof_log("Ttexpand output pool");

    int rawSize = **(int**)data->graphOutput;
    int allocSize1 = ((rawSize & ~0xF) + 0x7F) & ~0x7F;
    int savedSize1;
    void* savedPtr1;
    int* buf = (int*)tls_alloc(allocSize1, savedSize1, savedPtr1);

    *buf = rawSize;
    int* dst = buf + 2;
    int** srcPtrPtr = (int**)data->graphOutput;
    OutSlot slot;
    slot.ptr = buf;
    slot.allocated = 0;

    int* src = *srcPtrPtr;
    int64_t count = src[1];
    int loops = (((int)count + 1) << 4) >> 4;
    do {
        int wordB = src[1];
        dst += 4;
        int wordC = src[2];
        --loops;
        int wordD = src[3];
        int wordA = src[0];
        src += 4;
        dst[-6] = wordA;
        dst[-5] = wordB;
        dst[-4] = wordC;
        dst[-3] = wordD;
    } while (loops > 0);

    if ((int)count > 0) {
        int64_t rem = count;
        int64_t off = 0;
        do {
            off += 0x10;
            ((Struct_140acf480_ptr*)((char*)slot.ptr + off))->weight = 0;
            --rem;
        } while (rem != 0);
    }

    ArrData* arr = (ArrData*)data;
    if (arr->size == (arr->capacityAndFlags & 0x3FFFFFFF)) {
        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, arr, 8);
    }
    arr->data[arr->size++] = &slot;

    prof_log(str_Et);

    int prefetchIdx = data->currentNodeIndex;
    Struct_140acf480_nodeArr* nodeArr = (Struct_140acf480_nodeArr*)*(uint64_t**)&data->rootGraph->unk98;
    int numNodes = nodeArr->numNodes;

    if (prefetchIdx < numNodes) {
        while (true) {
            int64_t curIdx = data->currentNodeIndex;
            if ((int)curIdx == prefetchIdx) {
                bool found = false;
                int nextIdx = (int)curIdx + 1;
                if (nextIdx >= numNodes) {
                    prefetchIdx = -1;
                } else {
                    int64_t offset = 0x90LL * nextIdx;
                    while (!found) {
                        char* base = (char*)*(uint64_t*)nodeArr;
                        if (*(uint8_t*)&((Struct_140acf480_base*)((char*)base + offset))->isGenerator != 0) {
                            _mm_prefetch(((Struct_140acf480_base*)((char*)base + offset))->nodeObject, _MM_HINT_T0);
                            prefetchIdx = nextIdx;
                            found = true;
                        }
                        ++nextIdx;
                        offset += 0x90;
                        if (nextIdx >= numNodes) {
                            if (!found) {
                                prefetchIdx = -1;
                            }
                            break;
                        }
                    }
                }
            }

            Struct_140acf480_nodeEntry* nodeEntry = (Struct_140acf480_nodeEntry*)&((Struct_140acf480_nodeArr_el*)(*(uint64_t*)nodeArr))[curIdx];
            if (nodeEntry->isGenerator == 0) {
                data->currentNodeIndex = (int)curIdx + 1;
            } else {
                char* nodeObj = (char*)nodeEntry->nodeObj;
                int numChildren = nodeEntry->numChildren;
                bool reusedOutput = false;
                void** outTarget = nullptr;

                if ((int)curIdx == numNodes - 1) {
                    outTarget = (void**)data->graphOutput;
                } else {
                    if (numChildren == 1) {
                        bool canReuse = (*(bool (**)(char*))(*(uint64_t*)nodeObj + 0xC0))(nodeObj);
                        if (canReuse) {
                            int* idxTable = *(int**)graph->activeNodesChildrenIndices.unk00;
                            int64_t childIdx = idxTable[nodeEntry->firstChildIndex];
                            if (((Struct_140acf480_nodeArr_el*)(*(uint64_t*)nodeArr))[childIdx].parentCount == 1) {
                                reusedOutput = true;
                                outTarget = (void**)((void**)data->nodeOutputs)[childIdx];
                                goto have_output;
                            }
                        }
                    }

                    int poolSize = arr->size;
                    outTarget = (void**)((void**)data->nodeOutputs)[data->currentNodeIndex];
                    if (poolSize != 0) {
                        if (!outTarget) {
                            int newSize = poolSize - 1;
                            outTarget = (void**)arr->data[newSize];
                            arr->size = newSize;
                            int subIdx = 0;
                            Struct_140acf480_targetBuf* targetBuf = (Struct_140acf480_targetBuf*)*outTarget;
                            if (targetBuf->trackCount > 0) {
                                int64_t byteOff = 0;
                                do {
                                    ((Struct_140acf480_outTarget*)((char*)(*outTarget) + byteOff))->weight = 0;
                                    *(uint8_t*)&((Struct_140acf480_outTarget*)((char*)(*outTarget) + byteOff))->flags &= ~1u;
                                    if ((*(uint8_t*)&((Struct_140acf480_outTarget*)((char*)(*outTarget) + byteOff))->flags & 6) != 0) {
                                        *(uint16_t*)&((Struct_140acf480_outTarget*)((char*)(*outTarget) + byteOff))->elementCount = 0;
                                    }
                                    ++subIdx;
                                    byteOff += 0x10;
                                } while (subIdx < ((Struct_140acf480_outTarget_b*)(*outTarget))->trackCount);
                            }
                            CopyRecordDataPlanes(data->graphOutput, outTarget);
                        }
                    } else if (!outTarget) {
                        sub_140acf480(graph, data);
                        break;
                    }
                }

            have_output:
                int allocSize2 = (numChildren * 8 + 0x7F) & ~0x7F;
                int savedSize2;
                void* savedPtr2;
                void** childOutputs = (void**)tls_alloc(allocSize2, savedSize2, savedPtr2);

                int cIdx = 0;
                if (numChildren > 0) {
                    void** writePtr = childOutputs;
                    do {
                        int* idxTable = *(int**)graph->activeNodesChildrenIndices.unk00;
                        int64_t mappedIdx = idxTable[nodeEntry->firstChildIndex + cIdx];
                        if (*(uint8_t*)&((Struct_140acf480_nodeArr_el*)(*(uint64_t*)nodeArr))[mappedIdx].isGenerator != 0) {
                            *writePtr++ = ((void**)data->nodeOutputs)[mappedIdx];
                        }
                        ++cIdx;
                    } while (cIdx < numChildren);
                }

                *(uint64_t*)&((hkbContext*)data->context)->behavior = nodeEntry->behavior;

                prof_log2("Ltgenerate", "StCopyVariablesToMembers");
                hkbBindable_copyVariablesToMembers(nodeObj, data->context, false);

                prof_log("StGenerateFunction");
                float* floatArr = (float*)data->floatArr;
                float fVal = floatArr ? floatArr[data->currentNodeIndex] : 0.0f;
                (*(void (**)(char*, void*, void**, void*, float))(*(uint64_t*)nodeObj + 0xB8))(
                    nodeObj, data->context, childOutputs, outTarget, fVal);

                prof_log("StHandleOutput");
                if (data->floatArr == nullptr) {
                    void* handler = *(void**)&((hkbContext*)data->context)->generatorOutputListener;
                    if (handler) {
                        (*(void (**)(void*, uint64_t, void*))(*(uint64_t*)handler + 0x18))(
                            handler, nodeEntry->nodeTemplate, outTarget);
                    }
                }

                prof_log("lt");
                ((void**)data->nodeOutputs)[data->currentNodeIndex] = outTarget;

                prof_log("Ttgive back to output pool");
                int rIdx = 0;
                if (numChildren > 0) {
                    do {
                        int* idxTable = *(int**)graph->activeNodesChildrenIndices.unk00;
                        int64_t mappedIdx = idxTable[nodeEntry->firstChildIndex + rIdx];
                        Struct_140acf480_childEntry* childEntry = (Struct_140acf480_childEntry*)&((Struct_140acf480_nodeArr_el*)(*(uint64_t*)nodeArr))[mappedIdx];
                        if (childEntry->isGenerator != 0) {
                            int newCount = ++(childEntry->consumedCount);
                            if (childEntry->parentCount == newCount) {
                                childEntry->consumedCount = 0;
                                if (!reusedOutput) {
                                    int* idxTable2 = *(int**)graph->activeNodesChildrenIndices.unk00;
                                    int64_t mappedIdx2 = idxTable2[nodeEntry->firstChildIndex + rIdx];
                                    void* childOut = ((void**)data->nodeOutputs)[mappedIdx2];
                                    if (arr->size == (arr->capacityAndFlags & 0x3FFFFFFF)) {
                                        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, arr, 8);
                                    }
                                    arr->data[arr->size++] = childOut;
                                }
                            }
                        }
                        ++rIdx;
                    } while (rIdx < numChildren);
                }

                prof_log(str_Et);
                ++(data->currentNodeIndex);
                tls_free(savedSize2, savedPtr2);
            }

            numNodes = nodeArr->numNodes;
            if (data->currentNodeIndex >= numNodes) {
                break;
            }
        }
    }

    if (slot.allocated != 0) {
        int* toFree = slot.ptr;
        hkMemoryRouter* lifo = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator_SizedHeaderFree(lifo->heap, toFree);
    }

    tls_free(savedSize1, savedPtr1);
}
