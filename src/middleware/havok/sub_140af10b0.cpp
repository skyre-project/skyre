// name: hkbUtils::collectActiveNodesLeafFirstInternal  // src: LE_MAP (?collectActiveNodesLeafFirstInternal@hkbUtils@@CAHPAVhkbNode@@PBVhkbContext@@PAVhkbBehaviorGraph@@PAV?$hkArray@HUhkContainerHeapAllocator@@@@PAV?$hkArray@UhkbNodeInfo@@UhkContainerHeapAllocator@@@@PAV?$hkPointerMap@PBVhkbNode@@HUhkContainer..., matched by unique string "Ttupdate:activateAndSyncVars")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140af10b0: Havok behavior node clone/activate/update traversal
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140af10b0_a2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140af10b0_a2 {
    unsigned char _pad_0[0x58];
    char* unk58;  // 58
    unsigned char _pad_60[0x20];
    unsigned long long unk80;  // 80
};
}

namespace {
// Struct_140af10b0_nodeInfos_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140af10b0_nodeInfos_el {
    unsigned char unk00[0x58];          // 00
    char* unk58;                        // 58
    unsigned char _pad_60[0x28];
    unsigned char unk88;                // 88
    unsigned char _pad_89[0x7];         // 89
};
}

namespace {
// Struct_140af10b0_data: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140af10b0_data {
    unsigned char _pad_0[0x9];
    unsigned char unk09;  // 09
    unsigned char _pad_A[0x1];
    unsigned char unk0B;  // 0B
};
}

namespace {
// Struct_140af10b0_data_el: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_140af10b0_data_el {
    unsigned char unk00[0x6C];          // 00
    int unk6C;                          // 6C
    unsigned char _pad_70[0x4];
    int unk74;                          // 74
    int unk78;                          // 78
    unsigned char _pad_7C[0xB];
    unsigned char unk87;                // 87
    unsigned char _pad_88[0x8];         // 88
};
}

namespace {
// Struct_140af10b0_data_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140af10b0_data_b {
    unsigned char _pad_0[0x8];
    unsigned char unk08;  // 08
    unsigned char _pad_9[0x1];
    unsigned char unk0A;  // 0A
};
}

namespace {
// Struct_140af10b0_data_c: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140af10b0_data_c {
    unsigned char _pad_0[0x7C];
    int unk7C;  // 7C
    unsigned char _pad_80[0x4];
    unsigned char unk84;  // 84
};
}

namespace {
// Struct_140af10b0_data_d: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140af10b0_data_d {
    unsigned char _pad_0[0x78];
    int unk78;  // 78
    unsigned char _pad_7C[0xA];
    unsigned char unk86;  // 86
};
}

namespace {
// Struct_140af10b0_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140af10b0_cur {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_140af10b0_cur) == 0xC, "Struct_140af10b0_cur layout");
}

namespace {
// Struct_140af10b0_v11: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of hkReferencedObject, field names from there)
struct Struct_140af10b0_v11 {
    unsigned char _pad_0[0xA];
    unsigned short referenceCount;  // 0A
};
static_assert(sizeof(Struct_140af10b0_v11) == 0xC, "Struct_140af10b0_v11 layout");
}

namespace {
// Struct_140af10b0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af10b0_a3 {
    unsigned char _pad_0[0xB8];
    unsigned long long unkB8;  // B8
};
static_assert(sizeof(Struct_140af10b0_a3) == 0xC0, "Struct_140af10b0_a3 layout");
}

namespace {
// Struct_140af10b0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af10b0_rec {
    unsigned char _pad_0[0x85];
    unsigned char unk85;  // 85
};
static_assert(sizeof(Struct_140af10b0_rec) == 0x86, "Struct_140af10b0_rec layout");
}

namespace {
// Struct_140af10b0_v24: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af10b0_v24 {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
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
    void* unk50;                        // 50
    void* unk58;                        // 58
    void* unk60;                        // 60
    int unk68;                          // 68
    int unk6C;                          // 6C
    int unk70;                          // 70
    unsigned char unk74;                // 74
    unsigned char _pad_75[0x7];
    int unk7C;                          // 7C
    int unk80;                          // 80
    unsigned char unk84;                // 84
    unsigned char unk85;                // 85
    unsigned char unk86;                // 86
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
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* p2, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" void* hkbBehaviorGraph_getOrCreateNodeClone(char* p1, char* p2);  // 140ace3f0
extern "C" void hkbBehaviorGraph_addSelfClone(char* self, void* x);  // 140ace570
extern "C" int hkbBindable_copyVariablesToMembers(char* self, void* arg, bool only);  // 140adba30

extern "C" __int64 sub_140af10b0(
    char* a1,
    uint64_t* a2,
    Struct_140af10b0_a3* a3,
    ArrData* a4,
    uint64_t* nodeInfos /* src: GUESS (medium) */,
    Map* object /* src: GUESS (low) */,
    ArrData* a7,
    Map* a8,
    bool a9) {
    char* unk58 = a1;
    char* v10 = a1;
    Struct_140af10b0_v11* v11 = (Struct_140af10b0_v11*)a1;
    __int64 oldNodeIndex = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(object, a1, 0xFFFFFFFFFFFFFFFFULL);
    __int64 savedOldIndex = oldNodeIndex;

    if ((unsigned char)((char*)v11)[0x42] == 2) {
        if ((*(unsigned char(__fastcall**)(char*))(*(uint64_t*)v11 + 0x98))((char*)v11) &&
            v11->referenceCount == 1) {
            hkbBehaviorGraph_addSelfClone(((Struct_140af10b0_a2*)(*a2))->unk58, v11);
            hkReferencedObject_AddReference((char*)v11);
        }
    } else if ((int)oldNodeIndex == -1) {
        uint64_t* tls = (uint64_t*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140af10b0_cur* cur = (Struct_140af10b0_cur*)tls[1];
        if ((uint64_t)cur < tls[3]) {
            *(const char**)cur = "Ttclone";
            cur->unk08 = __rdtsc();
            tls[1] = (uint64_t)cur + 0x10;
        }
        v11 = (Struct_140af10b0_v11*)hkbBehaviorGraph_getOrCreateNodeClone(((Struct_140af10b0_a2*)(*a2))->unk58, v10);
        unk58 = (char*)v11;
        uint64_t* tls2 = (uint64_t*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140af10b0_cur* cur2 = (Struct_140af10b0_cur*)tls2[1];
        if ((uint64_t)cur2 < tls2[3]) {
            *(char**)cur2 = str_Et;
            cur2->unk08 = __rdtsc();
            tls2[1] = (uint64_t)cur2 + 0x10;
        }
    } else {
        v11 = (Struct_140af10b0_v11*)((Struct_140af10b0_nodeInfos_el*)(*nodeInfos))[(int)oldNodeIndex].unk58;
        unk58 = (char*)v11;
    }

    _mm_prefetch((char*)v11, _MM_HINT_T0);

    if ((*(unsigned char(__fastcall**)(char*))(*(uint64_t*)v10 + 0xB0))(v10))
        a3 = (Struct_140af10b0_a3*)v11;
    char* unk60 = (char*)a3;
    Struct_140af10b0_v24* eventQueue = (Struct_140af10b0_v24*)a2[3];
    a2[1] = (uint64_t)a3;
    uint64_t unkB8 = a3->unkB8;
    if (!eventQueue)
        eventQueue = (Struct_140af10b0_v24*)*(uint64_t*)&((Struct_140af10b0_a2*)(*a2))->unk80;

    bool isNewNode = true;
    eventQueue->unk18 = unkB8;
    eventQueue->unk20 = 1;

    if ((int)savedOldIndex != -1) {
        if (a9) {
            uint64_t* tls = (uint64_t*)TlsGetValue(hkMonitorStream_m_instance);
            Struct_140af10b0_cur* cur = (Struct_140af10b0_cur*)tls[1];
            if ((uint64_t)cur < tls[3]) {
                *(const char**)cur = "Ttdeact";
                cur->unk08 = __rdtsc();
                tls[1] = (uint64_t)cur + 0x10;
            }
            (*(void(__fastcall**)(char*, uint64_t*))(*(uint64_t*)v11 + 0x38))((char*)v11, a2);
            uint64_t* tls2 = (uint64_t*)TlsGetValue(hkMonitorStream_m_instance);
            Struct_140af10b0_cur* cur2 = (Struct_140af10b0_cur*)tls2[1];
            if ((uint64_t)cur2 < tls2[3]) {
                *(char**)cur2 = str_Et;
                cur2->unk08 = __rdtsc();
                tls2[1] = (uint64_t)cur2 + 0x10;
            }
        } else {
            isNewNode = false;
        }
    }

    unsigned char unk85 = (*(unsigned char(__fastcall**)(char*))(*(uint64_t*)v11 + 0xA8))((char*)v11);
    if (isNewNode) {
        uint64_t* tls = (uint64_t*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140af10b0_cur* cur = (Struct_140af10b0_cur*)tls[1];
        if ((uint64_t)cur < tls[3]) {
            *(const char**)cur = "Ttupdate:activateAndSyncVars";
            cur->unk08 = __rdtsc();
            tls[1] = (uint64_t)cur + 0x10;
        }
        bool isSet = hkbBindable_copyVariablesToMembers((char*)v11, a2, false);
        (*(void(__fastcall**)(char*, uint64_t*))(*(uint64_t*)v11 + 0x20))((char*)v11, a2);
        if (isSet && (unk85 || ((char*)v11)[0x48]))
            hkbBindable_copyVariablesToMembers((char*)v11, a2, true);
        uint64_t* tls2 = (uint64_t*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140af10b0_cur* cur2 = (Struct_140af10b0_cur*)tls2[1];
        if ((uint64_t)cur2 < tls2[3]) {
            *(char**)cur2 = str_Et;
            cur2->unk08 = __rdtsc();
            tls2[1] = (uint64_t)cur2 + 0x10;
        }
    }

    int numChildren = (*(int(__fastcall**)(char*, __int64))(*(uint64_t*)v11 + 0x40))((char*)v11, 1);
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
        int v42 = (0x10 * numChildren + 0x7F) & ~0x7F;
        char* newCurrent = current + v42;
        if (v42 > lifo->stack.slabSize || (uintptr_t)newCurrent > (uintptr_t)lifo->stack.end)
            current = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo, v42);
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

    (*(void(__fastcall**)(char*, __int64, ChildInfoOut*))(*(uint64_t*)v11 + 0x48))((char*)v11, 1, &childInfo);

    __int64 size = localArr.size;
    int unk70 = size;
    hkMemoryRouter* lifo2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int childIndexStorage = ((int)(4 * size) + 0x7F) & ~0x7F;
    int* reloadedCurrent = (int*)lifo2->stack.cur;
    char* v48 = (char*)reloadedCurrent + childIndexStorage;
    int savedChildIndexStorage = childIndexStorage;
    int* v80 = reloadedCurrent;
    if (childIndexStorage > lifo2->stack.slabSize || (uintptr_t)v48 > (uintptr_t)lifo2->stack.end) {
        reloadedCurrent = (int*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo2, childIndexStorage);
        v80 = reloadedCurrent;
    } else {
        lifo2->stack.cur = v48;
    }

    __int64 savedSize = size;
    if ((int)size > 0) {
        __int64 index = 0;
        if (size > 0) {
            __int64 offset = 0;
            do {
                char* childNode = *(char**)(localArr.data + offset);
                if (childNode) {
                    int childIndex = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(a8, childNode, 0xFFFFFFFFFFFFFFFFULL);
                    if (childIndex == -1) {
                        bool isSet = a9 || (childInfo.f1 && ((Struct_140af10b0_data*)((char*)localArr.data + offset))->unk09);
                        childIndex = sub_140af10b0(childNode, a2, (Struct_140af10b0_a3*)unk60, a4, nodeInfos, object, a7, a8, isSet);
                    }
                    v80[index] = childIndex;
                    ++((Struct_140af10b0_data_el*)a7->data)[childIndex].unk6C;
                    bool isSynchronized = childInfo.f3 &&
                                          ((Struct_140af10b0_data_el*)a7->data)[childIndex].unk87 &&
                                          ((Struct_140af10b0_data*)((char*)localArr.data + offset))->unk0B;
                    ((Struct_140af10b0_data_el*)a7->data)[childIndex].unk87 = isSynchronized ? 1 : 0;
                    reloadedCurrent = v80;
                } else {
                    reloadedCurrent[index] = -1;
                }
                ++index;
                offset += 0x10;
            } while (index < savedSize);
        }
        v11 = (Struct_140af10b0_v11*)unk58;
        v10 = a1;
    }

    _mm_prefetch((char*)v11, _MM_HINT_T0);

    if (a7->size == (a7->capAndFlags & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, a7, 0x90);

    __int64 reloadedSize = a7->size;
    int reloadedOldIndex = savedOldIndex;
    a7->size = (int)reloadedSize + 1;
    Struct_140af10b0_v59* v59 = (Struct_140af10b0_v59*)&((Struct_140af10b0_data_el*)a7->data)[reloadedSize];
    v59->unk58 = unk58;
    v59->unk60 = unk60;
    v59->unk70 = unk70;
    v59->unk50 = v10;
    v59->unk6C = 0;
    *(uint64_t*)&v59->unk74 = 0xFFFFFFFFFFFFFFFFULL;
    v59->unk7C = -1;
    v59->unk84 = 0;
    v59->unk85 = unk85;
    v59->unk80 = 0;
    *(uint32_t*)&v59->unk86 = 0x10100;
    v59->unk68 = -1;

    if (reloadedOldIndex != -1) {
        if (unk85) {
            Struct_140af10b0_v60* v60 = (Struct_140af10b0_v60*)&((Struct_140af10b0_nodeInfos_el*)(*nodeInfos))[reloadedOldIndex];
            if (!v60->unk89) {
                hkString_memCpy((char*)v59, (char*)v60, (char*)0x50);
                reloadedOldIndex = savedOldIndex;
                v59->unk4E = 0;
            }
        }
        v59->unk88 = ((Struct_140af10b0_nodeInfos_el*)(*nodeInfos))[reloadedOldIndex].unk88;
    }

    hkMapBase_insert_a6a60(a8, hkContainerHeapAllocator_s_alloc, (unsigned long long)v10, (unsigned long long)(int)(a7->size - 1));

    __int64 childOffset = 0;
    int v62 = a7->size - 1;
    unsigned int result = v62;

    if (unk70 > 0) {
        ArrData* childIndices = a4;
        __int64 childTotal = savedSize;
        ((Struct_140af10b0_data_el*)a7->data)[v62].unk74 = childIndices->size;
        __int64 index = 0;
        if (childTotal > 0) {
            do {
                __int64 appendedChild = v80[index];
                if (childIndices->size == (childIndices->capAndFlags & 0x3FFFFFFF)) {
                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, childIndices, 4);
                    v62 = result;
                    childIndices = a4;
                    childTotal = savedSize;
                }
                ((int*)childIndices->data)[childIndices->size++] = appendedChild;
                if ((int)appendedChild > -1) {
                    bool isSet = childInfo.f0 && ((Struct_140af10b0_data_b*)((char*)localArr.data + childOffset))->unk08;
                    __int64 childRecordOffset = 0x90LL * appendedChild;
                    ((Struct_140af10b0_data_c*)((char*)a7->data + childRecordOffset))->unk84 = isSet ? 1 : 0;
                    ((Struct_140af10b0_data_c*)((char*)a7->data + childRecordOffset))->unk7C = v62;
                }
                if (childInfo.f2 && ((Struct_140af10b0_data_b*)((char*)localArr.data + childOffset))->unk0A) {
                    __int64 parentRecordOffset = 0x90LL * appendedChild;
                    ((Struct_140af10b0_data_d*)((char*)a7->data + parentRecordOffset))->unk78 = v62;
                    ((Struct_140af10b0_data_d*)((char*)a7->data + parentRecordOffset))->unk86 = 1;
                }
                if (((Struct_140af10b0_data_el*)a7->data)[appendedChild].unk78 == -1)
                    *(int*)&((Struct_140af10b0_data_el*)a7->data)[appendedChild].unk78 = v62;
                ++index;
                childOffset += 0x10;
            } while (index < childTotal);
        }
    }

    // sweep1 (class 1): vfunc +0xC8 takes the node's new record as its 3rd argument -- retail keeps
    // r8 = a7->data + 0x90*(size-1) live into the call (e.g. 0x140adc030 writes [r8+0x40]/[r8+0x48]); Hex-Rays
    // printed two arguments and ours left r8 stale (swap run: write AV at 0x48 inside 0x140adc030).
    Struct_140af10b0_rec* rec = (Struct_140af10b0_rec*)&((Struct_140af10b0_data_el*)a7->data)[(a7->size - 1)];
    if (rec->unk85)
        (*(void(__fastcall**)(char*, uint64_t*, char*))(*(uint64_t*)unk58 + 0xC8))(unk58, a2, (char*)rec);

    hkMemoryRouter* lifo3 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int v71 = (savedChildIndexStorage + 0xF) & ~0xF;
    if (savedChildIndexStorage > lifo3->stack.slabSize || (char*)v80 + v71 != (char*)lifo3->stack.cur || (char*)lifo3->stack.firstNonLifoEnd == (char*)v80)
        hkLifoAllocator_slowBlockFree((Lifo*)lifo3, v80, v71);
    else
        lifo3->stack.cur = v80;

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
