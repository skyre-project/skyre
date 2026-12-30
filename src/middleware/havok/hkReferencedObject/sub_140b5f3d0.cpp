// name: hkpWorldOperationUtil::splitSimulationIsland  // src: GUESS (confidence: low) (the closest library function by callees, constants and strings (score 0.286))
// sub_140b5f3d0: splits a simulation island into connected components and migrates entities, actions, and agent entries
#include "types/hkpAction.h"
#include "types/hkpSimulationIsland.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "types/Struct_140c056d0.h"
#include "types/Struct_140c126f0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b5f3d0_cPtr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b5f3d0_cPtr {
    unsigned char _pad_0[0x10];
    char* island;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140b5f3d0_j: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b5f3d0_j {
    unsigned char _pad_0[0x130];
    char* island;  // 130  src: GUESS (medium)
};
}

namespace {
// Struct_140b5f3d0_bodyA_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b5f3d0_bodyA_b {
    unsigned char _pad_0[0x130];
    char* island;  // 130  src: GUESS (medium)
};
}

namespace {
// Struct_140b5f3d0_bodyB: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b5f3d0_bodyB {
    unsigned char _pad_0[0x130];
    char* island;  // 130  src: GUESS (medium)
};
}

namespace {
// Struct_140b5f3d0_isl_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b5f3d0_isl_2 {
    unsigned char _pad_0[0x60];
    unsigned char entities[0x18];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char midphaseTrack[0x20];          // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char narrowphaseTrack[0x8];           // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b5f3d0_isl_2) == 0xA0, "Struct_140b5f3d0_isl_2 layout");
}

namespace {
// Struct_140b5f3d0_ent: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b5f3d0_ent {
    unsigned char _pad_0[0xFC];
    unsigned short storageIndex;  // FC  src: GUESS (medium)
    unsigned char _pad_FE[0x2];
    void* cPtr;                       // 100  src: GUESS (low)
    unsigned short numConstraints;              // 108  src: GUESS (low)
    unsigned char _pad_10A[0x26];
    char* targetIsl;  // 130  src: GUESS (low)
    unsigned char _pad_138[0x2A];
    unsigned short unk162;              // 162
    unsigned short unk164;              // 164
    unsigned char _pad_166[0x2];
};
static_assert(sizeof(Struct_140b5f3d0_ent) == 0x168, "Struct_140b5f3d0_ent layout");
}

namespace {
// Struct_140b5f3d0_isl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b5f3d0_isl {
    unsigned char _pad_0[0x2C];
    unsigned short storageIndex;  // 2C  src: GUESS (medium)
    unsigned char _pad_2E[0x2];
    unsigned char splitCheckFrame;                // 30  src: GUESS (medium)
    unsigned char stateFlags;                // 31  src: GUESS (low)
    unsigned char activationFlags;                // 32  src: GUESS (low)
    unsigned char _pad_33[0x1];
};
static_assert(sizeof(Struct_140b5f3d0_isl) == 0x34, "Struct_140b5f3d0_isl layout");
}

namespace {
// Struct_140b5f3d0_targetIsl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b5f3d0_targetIsl {
    unsigned char _pad_0[0x10];
    int unk10;                          // 10
    int unk14;                          // 14
    int unk18;                          // 18
    int unk1C;                          // 1C
    unsigned char _pad_20[0x8];
    int constraintCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x34];
    void* entities;                        // 60  src: GUESS (medium)
    unsigned short entityCount;               // 68  src: GUESS (medium)
    unsigned char _pad_6A[0x6];
};
static_assert(sizeof(Struct_140b5f3d0_targetIsl) == 0x70, "Struct_140b5f3d0_targetIsl layout");
}

namespace {
// Struct_140b5f3d0_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b5f3d0_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b5f3d0_DAT_1420bce08) == 0x28, "Struct_140b5f3d0_DAT_1420bce08 layout");
}

namespace {
// Struct_140b5f3d0_trk: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b5f3d0_trk {
    unsigned char _pad_0[0x2];
    unsigned char unk02;  // 02
    unsigned char _pad_3[0x5];
    char* sectors;                        // 08  src: GUESS (medium)
    int numSectors;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140b5f3d0_trk) == 0x18, "Struct_140b5f3d0_trk layout");
}

namespace {
// Struct_140b5f3d0_curEntry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b5f3d0_curEntry {
    unsigned char _pad_0[0x3];
    unsigned char entrySize;  // 03  src: GUESS (medium)
    unsigned char _pad_4[0x14];
    char* bodyA;                        // 18  src: GUESS (low)
    char* bodyB;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140b5f3d0_curEntry) == 0x28, "Struct_140b5f3d0_curEntry layout");
}

namespace {
// Struct_140b5f3d0_bodyA: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b5f3d0_bodyA {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b5f3d0_bodyA) == 0x21, "Struct_140b5f3d0_bodyA layout");
}

namespace {
// Struct_140b5f3d0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b5f3d0_a1 {
    unsigned char _pad_0[0x90];
    unsigned char midphaseInline[0x20];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char narrowphaseInline[0x8];           // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b5f3d0_a1) == 0xB8, "Struct_140b5f3d0_a1 layout");
}

namespace {
// Struct_140b5f3d0_act: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b5f3d0_act {
    unsigned char _pad_0[0x18];
    char* targetIsl;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140b5f3d0_act) == 0x20, "Struct_140b5f3d0_act layout");
}

namespace {
// Struct_140b5f3d0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b5f3d0_a2 {
    unsigned char _pad_0[0x30];
    char* fixedIsl;  // 30  src: GUESS (low)
    unsigned char _pad_38[0xEC];
    int maxW;  // 124  src: GUESS (low)
    unsigned char _pad_128[0x2D];
    unsigned char unk155;  // 155
    unsigned char _pad_156[0x28F];
    unsigned char unk3E5;               // 3E5
    unsigned char unk3E6;               // 3E6
    unsigned char _pad_3E7[0x1];
};
static_assert(sizeof(Struct_140b5f3d0_a2) == 0x3E8, "Struct_140b5f3d0_a2 layout");
}

namespace {
// Struct_140b5f3d0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b5f3d0_a3 {
    unsigned char _pad_0[0x8];
    unsigned short count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b5f3d0_a3) == 0xA, "Struct_140b5f3d0_a3 layout");
}

namespace {
// Struct_140b5f3d0_master: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b5f3d0_master {
    unsigned char _pad_0[0x60];
    void* mSub;  // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_140b5f3d0_master) == 0x68, "Struct_140b5f3d0_master layout");
}

namespace {
// Struct_140b5f3d0_master2_unk60: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140b5f3d0_master2::unk60; class not known)
struct Struct_140b5f3d0_master2_unk60 {
    unsigned char _pad_0[0x24];
    unsigned short unk24;  // 24
};
static_assert(sizeof(Struct_140b5f3d0_master2_unk60) == 0x26, "Struct_140b5f3d0_master2_unk60 layout");
}

namespace {
// Struct_140b5f3d0_master2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b5f3d0_master2 {
    unsigned char _pad_0[0x60];
    Struct_140b5f3d0_master2_unk60* unk60;  // 60
};
static_assert(sizeof(Struct_140b5f3d0_master2) == 0x68, "Struct_140b5f3d0_master2 layout");
}

namespace {
// Struct_140b5f3d0_arrA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b5f3d0_arrA {
    unsigned char _pad_0[0x8];
    int count;                          // 08  src: GUESS (medium)
    int capacityFlags;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b5f3d0_arrA) == 0x10, "Struct_140b5f3d0_arrA layout");
}

namespace {
struct Lifo {
    void* v0;
    void* v1;
    int slabSize;
    int pad;
    char* cur;
    char* end;
    char* firstNonEmpty;
    void* pad2[5];  // was [6]: the router sat at +0x60; retail (+0xb7e) mov rcx,[rax+0x58] after TlsGetValue
    void*** memRouter58;
};
static_assert(__builtin_offsetof(Lifo, memRouter58) == 0x58, "retail reads the TLS memory router at +0x58");
typedef Lifo Arena;

struct ArrData {
    void* data;
    int size;
    int capAndFlags;
};

struct LifoBuf {
    char* ptr;
    int count;
    int pad;
};

struct InplaceArr32 {
    unsigned int* data;
    int size;
    int capAndFlags;
    unsigned int storage[32];
};

struct InplaceArr16 {
    void** data;
    int size;
    int capAndFlags;
    void* storage[16];
};

struct InplaceArr1 {
    uint16_t val0;
    uint8_t val2;
    uint8_t pad[5];
    uint64_t* data;
    int size;
    int capAndFlags;
    uint64_t storage[1];
};
}  // namespace

extern "C" void** DAT_1420bce08;
extern "C" unsigned int DAT_14325a844;

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Arena* self, char* ptr, int size);  // 140aa3430
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void hkArrayUtil_reduce(void** al, long long* arr, int es, void* buf, unsigned cap);  // 140aa3820
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void hkString_memSet(char* a, char* b, char* c);  // 140aa5f90
extern "C" void sub_140b58be0(char* a);
extern "C" void sub_140b58c20(char* a);
extern "C" int sub_140b621e0(void* a, unsigned int b);
extern "C" void sub_140b62200(char* a, char* b);
extern "C" void sub_140b62230(char* a, char* b);
extern "C" char* hkpSimulationIsland_ctor(hkpSimulationIsland* self, char* world);  // 140b7ba70
extern "C" bool hkpSimulationIsland_isFullyConnected_7be60(hkpSimulationIsland* self, char* unionFind);  // 140b7be60
extern "C" void hkAgentNnMachine_InternalDeallocateEntry(void* a, uint64_t b);  // 140c06de0
extern "C" Struct_140c056d0* hkAgentNnMachine_CopyAndRelinkAgentEntry(char* a, char* b);  // 140c06f60
extern "C" void hkUnionFind_ctor(void* a, void* b, unsigned int c);  // 140c12570
extern "C" void hkUnionFind_assignGroups(long long** a, long long* out);  // 140c126f0
extern "C" void hkUnionFind_reindex(char* indexList, long long* permMap, int n, long long* outArr);  // 140c12900
extern "C" int hkUnionFind_moveBiggestGroupToIndexZero(void* a, void* b);  // 140c12aa0

namespace {
__forceinline char* lifoAlloc(int alignedSize) {
    Lifo* tls = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    char* p = tls->cur;
    char* next = p + alignedSize;
    if (alignedSize > tls->slabSize || (uintptr_t)next > (uintptr_t)tls->end) {
        return (char*)hkLifoAllocator_allocateFromNewSlab(tls, alignedSize);
    }
    tls->cur = next;
    return p;
}

__forceinline void lifoFree(char* ptr, int alignedSize) {
    Lifo* tls = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int r8 = (alignedSize + 0xF) & ~0xF;
    if (alignedSize > tls->slabSize || ptr + r8 != tls->cur || tls->firstNonEmpty == ptr) {
        hkLifoAllocator_slowBlockFree(tls, ptr, r8);
    } else {
        tls->cur = ptr;
    }
}
}  // namespace

extern "C" void sub_140b5f3d0(hkpSimulationIsland* a1, Struct_140b5f3d0_a2* world /* src: GUESS (medium) */, Struct_140b5f3d0_a3* a3, char* a4) {
    int numEntities = *(int*)((char*)a1 + offsetof(hkpSimulationIsland, entities.unk08));
    int allocSize0 = (4 * numEntities + 0x7F) & ~0x7F;
    char* buf0 = lifoAlloc(allocSize0);

    LifoBuf lb0;
    lb0.ptr = buf0;
    lb0.count = numEntities;

    // hkUnionFind-like {LifoBuf* parents; int numNodes} (sub_140c12570); parents->ptr is the int array
    long long* graph[2];
    hkUnionFind_ctor(graph, &lb0, *(unsigned int*)((char*)a1 + offsetof(hkpSimulationIsland, entities.unk08)));
    if (hkpSimulationIsland_isFullyConnected_7be60(a1, (char*)graph)) {
        *(uint8_t*)&a1->actionListCleanupNeeded &= 0xF3u;
        int freeSize0 = (4 * lb0.count + 0x7F) & ~0x7F;
        lifoFree(lb0.ptr, freeSize0);
        return;
    }

    InplaceArr32 compSizes;
    compSizes.data = compSizes.storage;
    compSizes.capAndFlags = 0x80000020;
    compSizes.size = 0;
    hkUnionFind_assignGroups(graph, (long long*)&compSizes);

    int numComps = compSizes.size;
    int flagAllocSize = (numComps + 0x80) & ~0x7F;
    uint8_t* compFlags = (uint8_t*)lifoAlloc(flagAllocSize);

    if ((*(uint8_t*)&a1->actionListCleanupNeeded & 0xC) != 0) {
        intptr_t nComps = compSizes.size;
        if (world->unk155 != 0) {
            int sz = (4 * (int)nComps + 0x7F) & ~0x7F;
            int* remap = (int*)lifoAlloc(sz);
            LifoBuf lbRemap;
            lbRemap.ptr = (char*)remap;
            lbRemap.count = nComps;
            if ((int)nComps > 0) {
                memset(remap, 0, (size_t)nComps * 4);
            }
            int entCount = *(int*)((char*)a1 + offsetof(hkpSimulationIsland, entities.unk08));
            for (int i = 0; i < entCount; ++i) {
                Struct_140b5f3d0_ent* ent = (Struct_140b5f3d0_ent*)((char**)(*(char**)((char*)a1 + offsetof(hkpSimulationIsland, entities.unk00))))[(size_t)i];
                int v30 = ent->unk164;
                if (world->unk3E6 == (v30 >> 14))
                    v30 >>= 7;
                int v31 = ent->unk162;
                int v33 = v30 & 0x7F;
                if (world->unk3E5 == (v31 >> 14))
                    v31 >>= 7;
                int v34 = v31 & 0x7F;
                if (v34 > v33)
                    v33 = v34;
                if (v33 <= 5) {
                    int cIdx = (*(int**)graph[0])[i];
                    ((int*)lbRemap.ptr)[cIdx] = 1;
                }
            }
            int newCompCount = 1;
            compFlags[0] = 1;
            int* pRemap = (int*)lbRemap.ptr;
            for (intptr_t i = 0; i < nComps; ++i) {
                if (pRemap[i] != 0) {
                    pRemap[i] = 0;
                } else {
                    pRemap[i] = newCompCount++;
                    compFlags[newCompCount - 1] = 0;
                }
            }
            if (newCompCount <= (int)nComps) {
                hkUnionFind_reindex((char*)graph, (long long*)&lbRemap, newCompCount, (long long*)&compSizes);
            } else {
                compFlags[0] = 0;
            }
            lifoFree(lbRemap.ptr, (4 * lbRemap.count + 0x7F) & ~0x7F);
            if (compSizes.size == 1)
                goto cleanup_flags;
        } else {
            int sz = (4 * (int)nComps + 0x7F) & ~0x7F;
            int* weights = (int*)lifoAlloc(sz);
            int* active = (int*)lifoAlloc(sz);
            LifoBuf lbActive;
            lbActive.ptr = (char*)active;
            lbActive.count = nComps;
            for (intptr_t i = 0; i < nComps; ++i) {
                active[i] = 0;
                weights[i] = 0;
            }
            int entCount = *(int*)((char*)a1 + offsetof(hkpSimulationIsland, entities.unk08));
            if (world->unk155 != 0) {
                for (int i = 0; i < entCount; ++i) {
                    Struct_140b5f3d0_ent* ent = (Struct_140b5f3d0_ent*)((char**)(*(char**)((char*)a1 + offsetof(hkpSimulationIsland, entities.unk00))))[(size_t)i];
                    int cIdx = (*(int**)graph[0])[i];
                    int v63 = ent->unk164;
                    if (world->unk3E6 == (v63 >> 14))
                        v63 >>= 7;
                    int v65 = ent->unk162;
                    int v67 = v63 & 0x7F;
                    if (world->unk3E5 == (v65 >> 14))
                        v65 >>= 7;
                    int v68 = v65 & 0x7F;
                    if (v68 > v67)
                        v67 = v68;
                    if (v67 <= 5)
                        ((int*)lbActive.ptr)[cIdx] = 1;
                    int w = ent->numConstraints;
                    if (w < 1)
                        w = 1;
                    weights[cIdx] += w;
                }
            } else {
                for (int i = 0; i < entCount; ++i) {
                    Struct_140b5f3d0_ent* ent = (Struct_140b5f3d0_ent*)((char**)(*(char**)((char*)a1 + offsetof(hkpSimulationIsland, entities.unk00))))[(size_t)i];
                    int cIdx = (*(int**)graph[0])[i];
                    ((int*)lbActive.ptr)[cIdx] = 1;
                    int w = ent->numConstraints;
                    if (w < 1)
                        w = 1;
                    weights[cIdx] += w;
                }
            }
            int* pAct = (int*)lbActive.ptr;
            for (intptr_t i = 0; i < nComps; ++i) {
                if (!pAct[i])
                    weights[i] = -1;
            }
            int mergedCount = 0;
            for (intptr_t i = 0; i < nComps; ++i) {
                int w = weights[i];
                if (w != -2) {
                    int curId = mergedCount++;
                    compFlags[curId] = 0;
                    pAct[i] = curId;
                    if (w >= 0) {
                        for (intptr_t j = i + 1; j < nComps; ++j) {
                            int maxW = world->maxW;
                            if (w + 10 >= maxW)
                                break;
                            if (weights[j] >= 0 && w + weights[j] < maxW) {
                                compFlags[curId] = 1;
                                w += weights[j];
                                pAct[j] = curId;
                                weights[j] = -2;
                            }
                        }
                    }
                }
            }
            hkUnionFind_reindex((char*)graph, (long long*)&lbActive, mergedCount, (long long*)&compSizes);
            lifoFree(lbActive.ptr, (4 * lbActive.count + 0x7F) & ~0x7F);
            lifoFree((char*)weights, sz);
        }
    } else {
        if (world->maxW == 0) {
            hkString_memSet((char*)compFlags, nullptr, (char*)(uintptr_t)(unsigned int)(compSizes.size + 1));
        } else {
            intptr_t nComps = compSizes.size;
            int sz = (4 * (int)nComps + 0x7F) & ~0x7F;
            int* weights = (int*)lifoAlloc(sz);
            int* active = (int*)lifoAlloc(sz);
            LifoBuf lbActive;
            lbActive.ptr = (char*)active;
            lbActive.count = nComps;
            for (intptr_t i = 0; i < nComps; ++i) {
                active[i] = 0;
                weights[i] = 0;
            }
            int entCount = *(int*)((char*)a1 + offsetof(hkpSimulationIsland, entities.unk08));
            if (world->unk155 != 0) {
                for (int i = 0; i < entCount; ++i) {
                    Struct_140b5f3d0_ent* ent = (Struct_140b5f3d0_ent*)((char**)(*(char**)((char*)a1 + offsetof(hkpSimulationIsland, entities.unk00))))[(size_t)i];
                    int cIdx = (*(int**)graph[0])[i];
                    int v63 = ent->unk164;
                    if (world->unk3E6 == (v63 >> 14))
                        v63 >>= 7;
                    int v65 = ent->unk162;
                    int v67 = v63 & 0x7F;
                    if (world->unk3E5 == (v65 >> 14))
                        v65 >>= 7;
                    int v68 = v65 & 0x7F;
                    if (v68 > v67)
                        v67 = v68;
                    if (v67 <= 5)
                        ((int*)lbActive.ptr)[cIdx] = 1;
                    int w = ent->numConstraints;
                    if (w < 1)
                        w = 1;
                    weights[cIdx] += w;
                }
            } else {
                for (int i = 0; i < entCount; ++i) {
                    Struct_140b5f3d0_ent* ent = (Struct_140b5f3d0_ent*)((char**)(*(char**)((char*)a1 + offsetof(hkpSimulationIsland, entities.unk00))))[(size_t)i];
                    int cIdx = (*(int**)graph[0])[i];
                    ((int*)lbActive.ptr)[cIdx] = 1;
                    int w = ent->numConstraints;
                    if (w < 1)
                        w = 1;
                    weights[cIdx] += w;
                }
            }
            int* pAct = (int*)lbActive.ptr;
            for (intptr_t i = 0; i < nComps; ++i) {
                if (!pAct[i])
                    weights[i] = -1;
            }
            int mergedCount = 0;
            for (intptr_t i = 0; i < nComps; ++i) {
                int w = weights[i];
                if (w != -2) {
                    int curId = mergedCount++;
                    compFlags[curId] = 0;
                    pAct[i] = curId;
                    if (w >= 0) {
                        for (intptr_t j = i + 1; j < nComps; ++j) {
                            int maxW = world->maxW;
                            if (w + 10 >= maxW)
                                break;
                            if (weights[j] >= 0 && w + weights[j] < maxW) {
                                compFlags[curId] = 1;
                                w += weights[j];
                                pAct[j] = curId;
                                weights[j] = -2;
                            }
                        }
                    }
                }
            }
            hkUnionFind_reindex((char*)graph, (long long*)&lbActive, mergedCount, (long long*)&compSizes);
            lifoFree(lbActive.ptr, (4 * lbActive.count + 0x7F) & ~0x7F);
            lifoFree((char*)weights, sz);
        }
    }

    {
        int largestIdx = hkUnionFind_moveBiggestGroupToIndexZero(graph, &compSizes);
        uint8_t tmp = compFlags[0];
        compFlags[0] = compFlags[largestIdx];
        compFlags[largestIdx] = tmp;

        intptr_t finalComps = compSizes.size;
        unsigned int firstCompSize = compSizes.data[0];
        int origEntCount = *(int*)((char*)a1 + offsetof(hkpSimulationIsland, entities.unk08));

        if ((int)finalComps != 1) {
            int islandsAllocSize = (8 * (int)finalComps + 0x7F) & ~0x7F;
            char** islands = (char**)lifoAlloc(islandsAllocSize);

            *(uint8_t*)&a1->actionListCleanupNeeded ^= (*(uint8_t*)&a1->actionListCleanupNeeded ^ (compFlags[0] != 0 ? 4 : 0)) & 0xC;
            islands[0] = (char*)a1;

            for (intptr_t i = 1; i < finalComps; ++i) {
                Lifo* tls = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                void** router = (void**)tls->memRouter58;
                hkpSimulationIsland* raw = (hkpSimulationIsland*)(*(char* (**)(void**, uint64_t))(*(char**)router + 8))(router, 0xB8);
                raw->memSizeAndFlags = 0xB8;
                Struct_140b5f3d0_isl* isl = (Struct_140b5f3d0_isl*)hkpSimulationIsland_ctor(raw, (char*)world);
                isl->activationFlags = (isl->activationFlags & 0xF5u) | 5u;
                uint8_t c1 = isl->stateFlags ^ (compFlags[i] != 0 ? 4 : 0);
                isl->activationFlags = (isl->activationFlags & 0xCFu) | 0x10u;
                isl->stateFlags ^= c1 & 0xC;
                isl->storageIndex = a3->count;

                ArrData* outIslands = (ArrData*)a3;
                if (outIslands->size == (outIslands->capAndFlags & 0x3FFFFFFF)) {
                    hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, outIslands, 8);
                }
                ((char**)outIslands->data)[outIslands->size++] = (char*)isl;
                islands[i] = (char*)isl;

                int reqCap = compSizes.data[i];
                ArrData* islEnts = (ArrData*)((Struct_140b5f3d0_isl_2*)isl)->entities;
                if ((islEnts->capAndFlags & 0x3FFFFFFF) < reqCap) {
                    hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, islEnts, reqCap, 8);
                }
            }

            char** oldEntArray = *(char***)((char*)a1 + offsetof(hkpSimulationIsland, entities.unk00));
            intptr_t oldEntLen = *(int*)((char*)a1 + offsetof(hkpSimulationIsland, entities.unk08));
            if (a4) {
                sub_140b62230((char*)a1 + offsetof(hkpSimulationIsland, entities.unk00), a4);
                *(int*)((char*)a1 + offsetof(hkpSimulationIsland, entities.unk08)) = 0;
                int reqCap0 = compSizes.data[0];
                ArrData* isl0Ents = (ArrData*)((char*)a1 + offsetof(hkpSimulationIsland, entities.unk00));
                if ((isl0Ents->capAndFlags & 0x3FFFFFFF) < reqCap0) {
                    hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, isl0Ents, reqCap0, 8);
                }
            } else {
                *(int*)((char*)a1 + offsetof(hkpSimulationIsland, entities.unk08)) = 0;
            }

            for (intptr_t i = 0; i < oldEntLen; ++i) {
                Struct_140b5f3d0_ent* ent = (Struct_140b5f3d0_ent*)oldEntArray[i];
                Struct_140b5f3d0_targetIsl* targetIsl = (Struct_140b5f3d0_targetIsl*)islands[((int*)lb0.ptr)[i]];
                ent->targetIsl = (char*)targetIsl;
                ent->storageIndex = targetIsl->entityCount;
                ((char**)targetIsl->entities)[(*(int*)&targetIsl->entityCount)++] = (char*)ent;

                if ((char*)a1 != (char*)targetIsl) {
                    uint16_t numConstraints = ent->numConstraints;
                    uint16_t* cPtr = (uint16_t*)ent->cPtr;
                    for (int c = 0; c < (int)numConstraints; ++c, cPtr += 0x20) {
                        uint16_t v165 = cPtr[0x12];
                        uint16_t v166 = cPtr[0x13];
                        uint16_t v168 = cPtr[0x14];
                        --a1->numConstraints;
                        Struct_140b5f3d0_master* master = (Struct_140b5f3d0_master*)*(char**)cPtr;
                        int v171 = *(int*)((char*)a1 + offsetof(hkpSimulationIsland, constraintInfo.maxSizeOfSchema));
                        if (master->mSub != nullptr) {
                            *(int*)((char*)a1 + offsetof(hkpSimulationIsland, constraintInfo.sizeOfSchemas)) -= v165;
                            *(int*)((char*)a1 + offsetof(hkpSimulationIsland, constraintInfo.numSolverResults)) -= v166;
                            *(int*)((char*)a1 + offsetof(hkpSimulationIsland, constraintInfo.numSolverElemTemps)) -= v168;
                            uint16_t* mSub = (uint16_t*)master->mSub;
                            mSub[0x13] -= v166;
                            mSub[0x14] -= v168;
                            mSub[0x12] -= v165;
                        }
                        ++targetIsl->constraintCount;
                        ((Struct_140b5f3d0_cPtr*)(*(char**)cPtr))->island = (char*)targetIsl;
                        Struct_140b5f3d0_master2* master2 = (Struct_140b5f3d0_master2*)*(char**)cPtr;
                        if (master2->unk60 != nullptr) {
                            int v174 = v165;
                            if (targetIsl->unk10 > v171)
                                v171 = targetIsl->unk10;
                            if (v171 > (int)v165)
                                v174 = v171;
                            targetIsl->unk14 += v165;
                            targetIsl->unk18 += v166;
                            targetIsl->unk1C += v168;
                            targetIsl->unk10 = v174;
                            uint16_t* mSub2 = (uint16_t*)master2->unk60;
                            mSub2[0x13] += v166;
                            mSub2[0x14] += v168;
                            mSub2[0x12] += v165;
                            int v176 = master2->unk60->unk24;
                            if (targetIsl->unk10 > v176)
                                v176 = targetIsl->unk10;
                            targetIsl->unk10 = v176;
                        }
                    }
                }
            }

            char** actions = *(char***)((char*)a1 + offsetof(hkpSimulationIsland, actions.data));
            char* fixedIsl = world->fixedIsl;
            intptr_t numActions = *(int*)((char*)a1 + offsetof(hkpSimulationIsland, actions.size));
            *(int*)((char*)a1 + offsetof(hkpSimulationIsland, actions.size)) = 0;
            for (intptr_t i = 0; i < numActions; ++i) {
                Struct_140b5f3d0_act* act = (Struct_140b5f3d0_act*)actions[i];
                if (act) {
                    InplaceArr16 actEnts;
                    actEnts.size = 0;
                    actEnts.data = actEnts.storage;
                    actEnts.capAndFlags = 0x80000010;
                    char* targetIsl = nullptr;
                    ((hkpAction*)act)->getEntities(&actEnts);
                    for (int j = 0; j < actEnts.size; ++j) {
                        targetIsl = ((Struct_140b5f3d0_j*)actEnts.data[j])->island;
                        if (targetIsl != fixedIsl)
                            break;
                    }
                    int capFlags = actEnts.capAndFlags;
                    actEnts.size = 0;
                    if (capFlags >= 0) {
                        (*(void (**)(void***, void**, unsigned int))((Struct_140b5f3d0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
                            &hkContainerHeapAllocator_s_alloc, actEnts.data, (capFlags & 0x3FFFFFFF) * 8);
                    }
                    actEnts.data = nullptr;
                    actEnts.capAndFlags = 0x80000000;
                    act->targetIsl = targetIsl;
                    ArrData* tActArr = (ArrData*)(targetIsl + 0x48);
                    if (tActArr->size == (tActArr->capAndFlags & 0x3FFFFFFF)) {
                        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, tActArr, 8);
                    }
                    ((char**)tActArr->data)[tActArr->size++] = (char*)act;
                }
            }

            sub_140b58be0((char*)world);

            char* tracks[2];
            tracks[0] = (char*)a1 + offsetof(hkpSimulationIsland, narrowphaseAgentTrack.unk00);
            tracks[1] = (char*)a1 + offsetof(hkpSimulationIsland, midphaseAgentTrack.unk00);

            if (8 * (origEntCount - (int)firstCompSize) < origEntCount) {
                for (intptr_t t = 0; t < 2; ++t) {
                    Struct_140b5f3d0_trk* trk = (Struct_140b5f3d0_trk*)tracks[t];
                    for (int s = 0; s < trk->numSectors; ++s) {
                        uintptr_t secStart = ((uintptr_t*)trk->sectors)[(size_t)s];
                        Struct_140b5f3d0_curEntry* curEntry = (Struct_140b5f3d0_curEntry*)secStart;
                        while ((uintptr_t)curEntry < secStart + (int)sub_140b621e0(trk, s)) {
                            Struct_140b5f3d0_bodyA* bodyA = (Struct_140b5f3d0_bodyA*)curEntry->bodyA;
                            char* isl = ((Struct_140b5f3d0_bodyA_b*)((char*)bodyA + bodyA->ownerOffset))->island;
                            if (((Struct_140b5f3d0_isl*)isl)->storageIndex == 0xFFFF) {
                                Struct_140b5f3d0_bodyA* bodyB = (Struct_140b5f3d0_bodyA*)curEntry->bodyB;
                                isl = ((Struct_140b5f3d0_bodyB*)((char*)bodyB + bodyB->ownerOffset))->island;
                            }
                            if (isl == (char*)a1) {
                                curEntry = (Struct_140b5f3d0_curEntry*)((uintptr_t)curEntry + (curEntry->entrySize));
                            } else {
                                uintptr_t offset = (uintptr_t)curEntry - secStart;
                                char* dstTrk = (t == 0) ? ((char*)&((Struct_140b5f3d0_isl_2*)isl)->narrowphaseTrack[0]) : ((char*)&((Struct_140b5f3d0_isl_2*)isl)->midphaseTrack[0]);
                                hkAgentNnMachine_CopyAndRelinkAgentEntry(dstTrk, (char*)curEntry);
                                hkAgentNnMachine_InternalDeallocateEntry(trk, (uintptr_t)curEntry);
                                if (s >= trk->numSectors)
                                    break;
                                secStart = ((uintptr_t*)trk->sectors)[(size_t)s];
                                curEntry = (Struct_140b5f3d0_curEntry*)(secStart + offset);
                            }
                        }
                    }
                }
            } else {
                for (intptr_t t = 0; t < 2; ++t) {
                    Struct_140b5f3d0_trk* trk = (Struct_140b5f3d0_trk*)tracks[t];
                    InplaceArr1 tempTrk;
                    tempTrk.val2 = trk->unk02;
                    tempTrk.data = tempTrk.storage;
                    tempTrk.size = 0;
                    tempTrk.capAndFlags = 0x80000001;
                    tempTrk.val0 = 0x3C0;

                    int numSectors = trk->numSectors;
                    if (numSectors == 1) {
                        tempTrk.storage[0] = *(uint64_t*)trk->sectors;
                        tempTrk.size = 1;
                        trk->numSectors = 0;
                    } else if (numSectors > 1) {
                        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, (ArrData*)&tempTrk.data, 2, 8);
                        sub_140b62200((char*)&tempTrk.data, (char*)&trk->sectors);
                    }
                    uint16_t savedBytesUsed = *(uint16_t*)trk;
                    *(uint16_t*)trk = tempTrk.val0;
                    tempTrk.val0 = savedBytesUsed;

                    int totalSectors = tempTrk.size;
                    for (int s = 0; s < totalSectors;) {
                        ++s;
                        uintptr_t secStart = tempTrk.data[s - 1];
                        int bytesInSec = (s == totalSectors) ? (int)tempTrk.val0 : 0x3C0;
                        uintptr_t secEnd = secStart + bytesInSec;
                        for (Struct_140b5f3d0_curEntry* curEntry = (Struct_140b5f3d0_curEntry*)secStart; (uintptr_t)curEntry < secEnd;) {
                            Struct_140b5f3d0_bodyA* bodyA = (Struct_140b5f3d0_bodyA*)curEntry->bodyA;
                            Struct_140b5f3d0_isl* isl = (Struct_140b5f3d0_isl*)((Struct_140b5f3d0_bodyA_b*)((char*)bodyA + bodyA->ownerOffset))->island;
                            if (isl->storageIndex == 0xFFFF) {
                                Struct_140b5f3d0_bodyA* bodyB = (Struct_140b5f3d0_bodyA*)curEntry->bodyB;
                                isl = (Struct_140b5f3d0_isl*)((Struct_140b5f3d0_bodyB*)((char*)bodyB + bodyB->ownerOffset))->island;
                            }
                            char* dstTrk = (t == 0) ? ((char*)((Struct_140b5f3d0_isl_2*)isl)->narrowphaseTrack) : ((char*)((Struct_140b5f3d0_isl_2*)isl)->midphaseTrack);
                            hkAgentNnMachine_CopyAndRelinkAgentEntry(dstTrk, (char*)curEntry);
                            curEntry = (Struct_140b5f3d0_curEntry*)((uintptr_t)curEntry + (curEntry->entrySize));
                        }
                        Lifo* tls = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                        void** router = (void**)tls->memRouter58;
                        (*(void (**)(void**, uintptr_t, uint64_t))(*(char**)router + 0x10))(router, secStart, 0x3C0);
                        totalSectors = tempTrk.size;
                    }
                    int capFlags = tempTrk.capAndFlags;
                    tempTrk.size = 0;
                    if (capFlags >= 0) {
                        (*(void (**)(void***, uint64_t*, unsigned int))((Struct_140b5f3d0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
                            &hkContainerHeapAllocator_s_alloc, tempTrk.data, (capFlags & 0x3FFFFFFF) * 8);
                    }
                }
            }

            sub_140b58c20((char*)world);

            {
                Struct_140b5f3d0_arrA* arrA = (Struct_140b5f3d0_arrA*)((char*)a1 + offsetof(hkpSimulationIsland, narrowphaseAgentTrack.unk08));
                int capA = arrA->capacityFlags;
                if (capA >= 0) {
                    unsigned int v = arrA->count + 3;
                    v |= v >> 16;
                    v |= v >> 8;
                    v |= v >> 4;
                    v |= v >> 2;
                    v |= v >> 1;
                    int nextPow2 = v + 1;
                    if (nextPow2 < 1) {
                        hkArrayUtil_reduce((void**)&hkContainerHeapAllocator_s_alloc, (long long*)arrA, 8, ((Struct_140b5f3d0_a1*)a1)->narrowphaseInline, 1);
                    } else if (nextPow2 < (capA & 0x3FFFFFFF)) {
                        hkArrayUtil_reduce((void**)&hkContainerHeapAllocator_s_alloc, (long long*)arrA, 8, nullptr, nextPow2);
                    }
                }
            }

            {
                Struct_140b5f3d0_arrA* arrB = (Struct_140b5f3d0_arrA*)((char*)a1 + offsetof(hkpSimulationIsland, midphaseAgentTrack.unk08));
                int capB = arrB->capacityFlags;
                if (capB >= 0) {
                    unsigned int v = arrB->count + 3;
                    v |= v >> 16;
                    v |= v >> 8;
                    v |= v >> 4;
                    v |= v >> 2;
                    v |= v >> 1;
                    int nextPow2 = v + 1;
                    if (nextPow2 < 1) {
                        hkArrayUtil_reduce((void**)&hkContainerHeapAllocator_s_alloc, (long long*)arrB, 8, ((Struct_140b5f3d0_a1*)a1)->midphaseInline, 1);
                    } else if (nextPow2 < (capB & 0x3FFFFFFF)) {
                        hkArrayUtil_reduce((void**)&hkContainerHeapAllocator_s_alloc, (long long*)arrB, 8, nullptr, nextPow2);
                    }
                }
            }

            for (int i = 1; i < (int)finalComps; ++i) {
                Struct_140b5f3d0_isl* isl = (Struct_140b5f3d0_isl*)islands[i];
                isl->splitCheckFrame = i + a1->splitCheckFrameCounter;
            }

            lifoFree((char*)islands, islandsAllocSize);
        }
    }

cleanup_flags:
    lifoFree((char*)compFlags, flagAllocSize);
    int csCap = compSizes.capAndFlags;
    compSizes.size = 0;
    if (csCap >= 0) {
        (*(void (**)(void***, unsigned int*, unsigned int))((Struct_140b5f3d0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            &hkContainerHeapAllocator_s_alloc, compSizes.data, (csCap & 0x3FFFFFFF) * 4);
    }
    compSizes.data = nullptr;
    compSizes.capAndFlags = 0x80000000;

    int freeSize0 = (4 * lb0.count + 0x7F) & ~0x7F;
    lifoFree(lb0.ptr, freeSize0);
}
