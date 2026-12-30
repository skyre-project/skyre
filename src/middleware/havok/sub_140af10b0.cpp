// name: hkbUtils::collectActiveNodesLeafFirstInternal  // src: LE_MAP (?collectActiveNodesLeafFirstInternal@hkbUtils@@CAHPAVhkbNode@@PBVhkbContext@@PAVhkbBehaviorGraph@@PAV?$hkArray@HUhkContainerHeapAllocator@@@@PAV?$hkArray@UhkbNodeInfo@@UhkContainerHeapAllocator@@@@PAV?$hkPointerMap@PBVhkbNode@@HUhkContainer..., matched by unique string "Ttupdate:activateAndSyncVars")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140af10b0: Havok behavior node clone/activate/update traversal
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkReferencedObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140af10b0_a2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140af10b0_a2 {
    unsigned char _pad_0[0x58];
    char* behaviorGraph;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x20];
    unsigned long long eventQueue;  // 80  src: GUESS (medium)
};
}

namespace {
// Struct_140af10b0_nodeInfos_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140af10b0_nodeInfos_el {
    unsigned char unk00[0x58];          // 00
    char* nodeClone;                        // 58  src: GUESS (medium)
    unsigned char _pad_60[0x28];
    unsigned char unk88;                // 88
    unsigned char _pad_89[0x7];         // 89
};
}

namespace {
// Struct_140af10b0_data: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140af10b0_data {
    unsigned char _pad_0[0x9];
    unsigned char passReactivate;  // 09  src: GUESS (medium)
    unsigned char _pad_A[0x1];
    unsigned char isSynchronized;  // 0B  src: GUESS (medium)
};
}

namespace {
// Struct_140af10b0_data_el: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_140af10b0_data_el {
    unsigned char unk00[0x6C];          // 00
    int parentCount;                          // 6C  src: GUESS (medium)
    unsigned char _pad_70[0x4];
    int firstChildIndex;                          // 74  src: GUESS (medium)
    int primaryParentIndex;                          // 78  src: GUESS (medium)
    unsigned char _pad_7C[0xB];
    unsigned char isSynchronized;                // 87  src: GUESS (medium)
    unsigned char _pad_88[0x8];         // 88
};
}

namespace {
// Struct_140af10b0_data_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140af10b0_data_b {
    unsigned char _pad_0[0x8];
    unsigned char unk08;  // 08
    unsigned char _pad_9[0x1];
    unsigned char definesPrimaryParent;  // 0A  src: GUESS (low)
};
}

namespace {
// Struct_140af10b0_data_c: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140af10b0_data_c {
    unsigned char _pad_0[0x7C];
    int parentIndex;  // 7C  src: GUESS (medium)
    unsigned char _pad_80[0x4];
    unsigned char unk84;  // 84
};
}

namespace {
// Struct_140af10b0_data_d: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140af10b0_data_d {
    unsigned char _pad_0[0x78];
    int primaryParentIndex;  // 78  src: GUESS (medium)
    unsigned char _pad_7C[0xA];
    unsigned char hasPrimaryParent;  // 86  src: GUESS (low)
};
}

namespace {
// Struct_140af10b0_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140af10b0_cur {
    unsigned char _pad_0[0x8];
    unsigned int timestamp;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af10b0_cur) == 0xC, "Struct_140af10b0_cur layout");
}

// hkReferencedObject in sub_140af10b0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140af10b0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af10b0_a3 {
    unsigned char _pad_0[0xB8];
    unsigned long long symbolIdMap;  // B8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af10b0_a3) == 0xC0, "Struct_140af10b0_a3 layout");
}

namespace {
// Struct_140af10b0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af10b0_rec {
    unsigned char _pad_0[0x85];
    unsigned char isGenerator;  // 85  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af10b0_rec) == 0x86, "Struct_140af10b0_rec layout");
}

namespace {
// Struct_140af10b0_v24: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af10b0_v24 {
    unsigned char _pad_0[0x18];
    unsigned long long symbolIdMap;           // 18  src: GUESS (medium)
    unsigned char usesIdTable;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140af10b0_v24) == 0x28, "Struct_140af10b0_v24 layout");
}

namespace {
// Struct_140af10b0_v60: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af10b0_v60 {
    unsigned char _pad_0[0x89];
    unsigned char unk89;  // 89
};
static_assert(sizeof(Struct_140af10b0_v60) == 0x8A, "Struct_140af10b0_v60 layout");
}

namespace {
// Struct_140af10b0_v59: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140af10b0_v59 {
    unsigned char _pad_0[0x4E];
    unsigned char unk4E;  // 4E
    unsigned char _pad_4F[0x1];
    void* keyPtr;                        // 50  src: GUESS (low)
    void* nodeClone;                        // 58  src: GUESS (medium)
    void* behaviorGraph;                        // 60  src: GUESS (medium)
    int unk68;                          // 68
    int parentCount;                          // 6C  src: GUESS (medium)
    int childCount;                          // 70  src: GUESS (medium)
    unsigned char firstChildIndex;                // 74  src: GUESS (medium)
    unsigned char _pad_75[0x7];
    int parentIndex;                          // 7C  src: GUESS (medium)
    int consumedCount;                          // 80  src: GUESS (medium)
    unsigned char unk84;                // 84
    unsigned char isGenerator;                // 85  src: GUESS (medium)
    unsigned char hasPrimaryParent;                // 86  src: GUESS (low)
    unsigned char _pad_87[0x1];
    unsigned char unk88;  // 88
    unsigned char _pad_89[0x7];
};
static_assert(sizeof(Struct_140af10b0_v59) == 0x90, "Struct_140af10b0_v59 layout");
}

namespace {
struct Lifo {
    void* v0;
    void* v1;
    int slabSize;
    int pad;
    char* cur;
    char* end;
    char* firstNonLifo;
};

struct ArrData {
    char* data;
    int size;
    int capAndFlags;
};

struct Map {
    char dummy[1];
};

struct ChildInfoOut {
    ArrData* arr;
    unsigned char f0;
    unsigned char f1;
    unsigned char f2;
    unsigned char f3;
};
}

extern "C" char DAT_1420bce08[];  // swapfixA: the hkMemoryAllocator OBJECT (vptr at +0); retail LEA = its address
extern "C" unsigned int DAT_14325a844;
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" __int64 hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(Map* m, void* key, unsigned long long defVal);  // 140aa6960
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" void* hkbBehaviorGraph_getOrCreateNodeClone(char* p1, char* key);  // 140ace3f0
extern "C" void hkbBehaviorGraph_addSelfClone(char* self, void* x);  // 140ace570
extern "C" int hkbBindable_copyVariablesToMembers(char* self, void* arg, bool only);  // 140adba30

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" __int64 sub_140af10b0(
    char* key /* src: GUESS (medium) */,
    uint64_t* walkCtx /* src: GUESS (low) */,
    Struct_140af10b0_a3* rootNode /* src: GUESS (low) */,
    ArrData* childIdxArr /* src: GUESS (low) */,
    uint64_t* nodeInfos /* src: GUESS (medium) */,
    Map* object /* src: GUESS (low) */,
    ArrData* recArr /* src: GUESS (low) */,
    Map* table /* src: GUESS (medium) */,
    bool forceActivate /* src: GUESS (low) */) {
    char* unk58 = key;
    char* keyPtr = key;
    hkReferencedObject* nodeRef = (hkReferencedObject*)key;
    __int64 oldNodeIndex = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(object, key, 0xFFFFFFFFFFFFFFFFULL);
    __int64 savedOldIndex = oldNodeIndex;

    if ((unsigned char)((char*)nodeRef)[0x42] == 2) {
        if ((*(unsigned char(__fastcall**)(char*))(*(uint64_t*)nodeRef + 0x98))((char*)nodeRef) &&
            nodeRef->referenceCount == 1) {
            hkbBehaviorGraph_addSelfClone(((Struct_140af10b0_a2*)(*walkCtx))->behaviorGraph, nodeRef);
            hkReferencedObject_AddReference((char*)nodeRef);
        }
    } else if ((int)oldNodeIndex == -1) {
        uint64_t* tls = (uint64_t*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140af10b0_cur* cur = (Struct_140af10b0_cur*)tls[1];
        if ((uint64_t)cur < tls[3]) {
            *(const char**)cur = "Ttclone";
            cur->timestamp = __rdtsc();
            tls[1] = (uint64_t)cur + 0x10;
        }
        nodeRef = (hkReferencedObject*)hkbBehaviorGraph_getOrCreateNodeClone(((Struct_140af10b0_a2*)(*walkCtx))->behaviorGraph, keyPtr);
        unk58 = (char*)nodeRef;
        uint64_t* tls2 = (uint64_t*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140af10b0_cur* cur2 = (Struct_140af10b0_cur*)tls2[1];
        if ((uint64_t)cur2 < tls2[3]) {
            *(char**)cur2 = str_Et;
            cur2->timestamp = __rdtsc();
            tls2[1] = (uint64_t)cur2 + 0x10;
        }
    } else {
        nodeRef = (hkReferencedObject*)((Struct_140af10b0_nodeInfos_el*)(*nodeInfos))[(int)oldNodeIndex].nodeClone;
        unk58 = (char*)nodeRef;
    }

    _mm_prefetch((char*)nodeRef, _MM_HINT_T0);

    if ((*(unsigned char(__fastcall**)(char*))(*(uint64_t*)keyPtr + 0xB0))(keyPtr))
        rootNode = (Struct_140af10b0_a3*)nodeRef;
    char* unk60 = (char*)rootNode;
    Struct_140af10b0_v24* eventQueue = (Struct_140af10b0_v24*)walkCtx[3];
    walkCtx[1] = (uint64_t)rootNode;
    uint64_t unkB8 = rootNode->symbolIdMap;
    if (!eventQueue)
        eventQueue = (Struct_140af10b0_v24*)*(uint64_t*)&((Struct_140af10b0_a2*)(*walkCtx))->eventQueue;

    bool isNewNode = true;
    eventQueue->symbolIdMap = unkB8;
    eventQueue->usesIdTable = 1;

    if ((int)savedOldIndex != -1) {
        if (forceActivate) {
            uint64_t* tls = (uint64_t*)TlsGetValue(hkMonitorStream_m_instance);
            Struct_140af10b0_cur* cur = (Struct_140af10b0_cur*)tls[1];
            if ((uint64_t)cur < tls[3]) {
                *(const char**)cur = "Ttdeact";
                cur->timestamp = __rdtsc();
                tls[1] = (uint64_t)cur + 0x10;
            }
            (*(void(__fastcall**)(char*, uint64_t*))(*(uint64_t*)nodeRef + 0x38))((char*)nodeRef, walkCtx);
            uint64_t* tls2 = (uint64_t*)TlsGetValue(hkMonitorStream_m_instance);
            Struct_140af10b0_cur* cur2 = (Struct_140af10b0_cur*)tls2[1];
            if ((uint64_t)cur2 < tls2[3]) {
                *(char**)cur2 = str_Et;
                cur2->timestamp = __rdtsc();
                tls2[1] = (uint64_t)cur2 + 0x10;
            }
        } else {
            isNewNode = false;
        }
    }

    unsigned char unk85 = (*(unsigned char(__fastcall**)(char*))(*(uint64_t*)nodeRef + 0xA8))((char*)nodeRef);
    if (isNewNode) {
        uint64_t* tls = (uint64_t*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140af10b0_cur* cur = (Struct_140af10b0_cur*)tls[1];
        if ((uint64_t)cur < tls[3]) {
            *(const char**)cur = "Ttupdate:activateAndSyncVars";
            cur->timestamp = __rdtsc();
            tls[1] = (uint64_t)cur + 0x10;
        }
        bool isSet = hkbBindable_copyVariablesToMembers((char*)nodeRef, walkCtx, false);
        (*(void(__fastcall**)(char*, uint64_t*))(*(uint64_t*)nodeRef + 0x20))((char*)nodeRef, walkCtx);
        if (isSet && (unk85 || ((char*)nodeRef)[0x48]))
            hkbBindable_copyVariablesToMembers((char*)nodeRef, walkCtx, true);
        uint64_t* tls2 = (uint64_t*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140af10b0_cur* cur2 = (Struct_140af10b0_cur*)tls2[1];
        if ((uint64_t)cur2 < tls2[3]) {
            *(char**)cur2 = str_Et;
            cur2->timestamp = __rdtsc();
            tls2[1] = (uint64_t)cur2 + 0x10;
        }
    }

    int numChildren = (*(int(__fastcall**)(char*, __int64))(*(uint64_t*)nodeRef + 0x40))((char*)nodeRef, 1);
    ArrData localArr;
    localArr.data = nullptr;
    localArr.size = 0;
    localArr.capAndFlags = 0x80000000;
    char* copy = nullptr;
    int savedNumChildren = numChildren;

    char* current = nullptr;
    if (numChildren) {
        hkMemoryRouter* lifo = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        current = (char*)lifo->stack.cur;
        int childAlloc = (0x10 * numChildren + 0x7F) & ~0x7F;
        char* newCurrent = current + childAlloc;
        if (childAlloc > lifo->stack.slabSize || (uintptr_t)newCurrent > (uintptr_t)lifo->stack.end)
            current = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo, childAlloc);
        else
            lifo->stack.cur = newCurrent;
    }
    localArr.data = current;
    copy = current;
    localArr.capAndFlags = numChildren | 0x80000000;

    ChildInfoOut childInfo;
    childInfo.arr = &localArr;
    childInfo.f0 = 0;
    childInfo.f1 = 0;
    childInfo.f2 = 0;
    childInfo.f3 = 0;

    (*(void(__fastcall**)(char*, __int64, ChildInfoOut*))(*(uint64_t*)nodeRef + 0x48))((char*)nodeRef, 1, &childInfo);

    __int64 size = localArr.size;
    int unk70 = size;
    hkMemoryRouter* lifo2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int childIndexStorage = ((int)(4 * size) + 0x7F) & ~0x7F;
    int* reloadedCurrent = (int*)lifo2->stack.cur;
    char* idxEnd = (char*)reloadedCurrent + childIndexStorage;
    int savedChildIndexStorage = childIndexStorage;
    int* childIdxBuf = reloadedCurrent;
    if (childIndexStorage > lifo2->stack.slabSize || (uintptr_t)idxEnd > (uintptr_t)lifo2->stack.end) {
        reloadedCurrent = (int*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo2, childIndexStorage);
        childIdxBuf = reloadedCurrent;
    } else {
        lifo2->stack.cur = idxEnd;
    }

    __int64 savedSize = size;
    if ((int)size > 0) {
        __int64 index = 0;
        if (size > 0) {
            __int64 offset = 0;
            do {
                char* childNode = *(char**)(localArr.data + offset);
                if (childNode) {
                    int childIndex = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(table, childNode, 0xFFFFFFFFFFFFFFFFULL);
                    if (childIndex == -1) {
                        bool isSet = forceActivate || (childInfo.f1 && ((Struct_140af10b0_data*)((char*)localArr.data + offset))->passReactivate);
                        childIndex = sub_140af10b0(childNode, walkCtx, (Struct_140af10b0_a3*)unk60, childIdxArr, nodeInfos, object, recArr, table, isSet);
                    }
                    childIdxBuf[index] = childIndex;
                    ++((Struct_140af10b0_data_el*)recArr->data)[childIndex].parentCount;
                    bool isSynchronized = childInfo.f3 &&
                                          ((Struct_140af10b0_data_el*)recArr->data)[childIndex].isSynchronized &&
                                          ((Struct_140af10b0_data*)((char*)localArr.data + offset))->isSynchronized;
                    ((Struct_140af10b0_data_el*)recArr->data)[childIndex].isSynchronized = isSynchronized ? 1 : 0;
                    reloadedCurrent = childIdxBuf;
                } else {
                    reloadedCurrent[index] = -1;
                }
                ++index;
                offset += 0x10;
            } while (index < savedSize);
        }
        nodeRef = (hkReferencedObject*)unk58;
        keyPtr = key;
    }

    _mm_prefetch((char*)nodeRef, _MM_HINT_T0);

    if (recArr->size == (recArr->capAndFlags & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, recArr, 0x90);

    __int64 reloadedSize = recArr->size;
    int reloadedOldIndex = savedOldIndex;
    recArr->size = (int)reloadedSize + 1;
    Struct_140af10b0_v59* recEntry = (Struct_140af10b0_v59*)&((Struct_140af10b0_data_el*)recArr->data)[reloadedSize];
    recEntry->nodeClone = unk58;
    recEntry->behaviorGraph = unk60;
    recEntry->childCount = unk70;
    recEntry->keyPtr = keyPtr;
    recEntry->parentCount = 0;
    *(uint64_t*)&recEntry->firstChildIndex = 0xFFFFFFFFFFFFFFFFULL;
    recEntry->parentIndex = -1;
    recEntry->unk84 = 0;
    recEntry->isGenerator = unk85;
    recEntry->consumedCount = 0;
    *(uint32_t*)&recEntry->hasPrimaryParent = 0x10100;
    recEntry->unk68 = -1;

    if (reloadedOldIndex != -1) {
        if (unk85) {
            Struct_140af10b0_v60* oldRec = (Struct_140af10b0_v60*)&((Struct_140af10b0_nodeInfos_el*)(*nodeInfos))[reloadedOldIndex];
            if (!oldRec->unk89) {
                hkString_memCpy((char*)recEntry, (char*)oldRec, (char*)0x50);
                reloadedOldIndex = savedOldIndex;
                recEntry->unk4E = 0;
            }
        }
        recEntry->unk88 = ((Struct_140af10b0_nodeInfos_el*)(*nodeInfos))[reloadedOldIndex].unk88;
    }

    hkMapBase_insert_a6a60(table, hkContainerHeapAllocator_s_alloc, (unsigned long long)keyPtr, (unsigned long long)(int)(recArr->size - 1));

    __int64 childOffset = 0;
    int parentIdx = recArr->size - 1;
    unsigned int result = parentIdx;

    if (unk70 > 0) {
        ArrData* childIndices = childIdxArr;
        __int64 childTotal = savedSize;
        ((Struct_140af10b0_data_el*)recArr->data)[parentIdx].firstChildIndex = childIndices->size;
        __int64 index = 0;
        if (childTotal > 0) {
            do {
                __int64 appendedChild = childIdxBuf[index];
                if (childIndices->size == (childIndices->capAndFlags & 0x3FFFFFFF)) {
                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, childIndices, 4);
                    parentIdx = result;
                    childIndices = childIdxArr;
                    childTotal = savedSize;
                }
                ((int*)childIndices->data)[childIndices->size++] = appendedChild;
                if ((int)appendedChild > -1) {
                    bool isSet = childInfo.f0 && ((Struct_140af10b0_data_b*)((char*)localArr.data + childOffset))->unk08;
                    __int64 childRecordOffset = 0x90LL * appendedChild;
                    ((Struct_140af10b0_data_c*)((char*)recArr->data + childRecordOffset))->unk84 = isSet ? 1 : 0;
                    ((Struct_140af10b0_data_c*)((char*)recArr->data + childRecordOffset))->parentIndex = parentIdx;
                }
                if (childInfo.f2 && ((Struct_140af10b0_data_b*)((char*)localArr.data + childOffset))->definesPrimaryParent) {
                    __int64 parentRecordOffset = 0x90LL * appendedChild;
                    ((Struct_140af10b0_data_d*)((char*)recArr->data + parentRecordOffset))->primaryParentIndex = parentIdx;
                    ((Struct_140af10b0_data_d*)((char*)recArr->data + parentRecordOffset))->hasPrimaryParent = 1;
                }
                if (((Struct_140af10b0_data_el*)recArr->data)[appendedChild].primaryParentIndex == -1)
                    *(int*)&((Struct_140af10b0_data_el*)recArr->data)[appendedChild].primaryParentIndex = parentIdx;
                ++index;
                childOffset += 0x10;
            } while (index < childTotal);
        }
    }

    // sweep1 (class 1): vfunc +0xC8 takes the node's new record as its 3rd argument -- retail keeps
    // r8 = recArr->data + 0x90*(size-1) live into the call (e.g. 0x140adc030 writes [r8+0x40]/[r8+0x48]); Hex-Rays
    // printed two arguments and ours left r8 stale (swap run: write AV at 0x48 inside 0x140adc030).
    Struct_140af10b0_rec* rec = (Struct_140af10b0_rec*)&((Struct_140af10b0_data_el*)recArr->data)[(recArr->size - 1)];
    if (rec->isGenerator)
        (*(void(__fastcall**)(char*, uint64_t*, char*))(*(uint64_t*)unk58 + 0xC8))(unk58, walkCtx, (char*)rec);

    hkMemoryRouter* lifo3 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int idxBytes = (savedChildIndexStorage + 0xF) & ~0xF;
    if (savedChildIndexStorage > lifo3->stack.slabSize || (char*)childIdxBuf + idxBytes != (char*)lifo3->stack.cur || (char*)lifo3->stack.firstNonLifoEnd == (char*)childIdxBuf)
        hkLifoAllocator_slowBlockFree((Lifo*)lifo3, childIdxBuf, idxBytes);
    else
        lifo3->stack.cur = childIdxBuf;

    int childArraySize = localArr.size;
    char* releasedChildren = copy;
    if (copy == localArr.data)
        childArraySize = 0;
    localArr.size = childArraySize;
    int childBytes = (0x10 * savedNumChildren + 0x7F) & ~0x7F;
    hkMemoryRouter* lifo4 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int roundedChildBytes = (childBytes + 0xF) & ~0xF;
    if (childBytes > lifo4->stack.slabSize || releasedChildren + roundedChildBytes != (char*)lifo4->stack.cur || (char*)lifo4->stack.firstNonLifoEnd == releasedChildren)
        hkLifoAllocator_slowBlockFree((Lifo*)lifo4, releasedChildren, roundedChildBytes);
    else
        lifo4->stack.cur = releasedChildren;

    localArr.size = 0;
    if (localArr.capAndFlags >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(localArr.data, (localArr.capAndFlags & 0x3FFFFFFF) << 4);
    }

    return result;
}
