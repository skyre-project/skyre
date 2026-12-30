// name: hkpWorld::updateCollisionFilterOnEntity  // src: HAVOK_SDK (similar code, object vote 0.787, 6 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpWorld::updateCollisionFilterOnEntity(hkpEntity *,hkpUpdateCollisionFilterOnEntityMode,hkpUpdateCollectionFilterMode))
// sub_140b56fd0 -- update an entity's collision-filter pairs (profiled in 6 timing scopes): if the world is busy
// (+0xf8) queue a type-0x13 record; otherwise gather broadphase/phantom overlaps for the entity (obj), drop the
// ones no longer valid, keep pairs whose filter byte still agrees (re-running the callback when p4==1), collect the
// rest as "add" pairs and register them with the world before restoring the busy counter.
#include "types/hkpSimulationIsland.h"
#include "types/hkpEntity.h"
#include "types/hkpWorld.h"
#include <intrin.h>
#include "field_vcall_ref_extra_handle.h"
#include "global_names.h"  // global names

namespace {
// Struct_Prof2_Prof2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Prof2_Prof2 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
}

namespace {
// Struct_Prof3_Prof3: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Prof3_Prof3 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
}

namespace {
// Struct_140b56fd0_off: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b56fd0_off {
    unsigned char _pad_0[0x8];
    char* broadPhaseHandle;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140b56fd0_e1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b56fd0_e1 {
    unsigned char _pad_0[0x5];
    signed char ownerOffset;  // 05  src: GUESS (medium)
};
}

namespace {
// Struct_hkpWorld_collisionFilter: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_hkpWorld_collisionFilter {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];  // +10
    signed char unk20;  // 20
    unsigned char _pad_21[0x7];
    signed char unk28;  // 28
};
}

namespace {
// Struct_140b56fd0_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b56fd0_data_el {
    unsigned char handlePair[0x10];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140b56fd0_off_b: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140b56fd0_off_b {
    unsigned char _pad_0[0x18];
    char* firstEntity;                        // 18  src: GUESS (medium)
    char* secondEntity;                        // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140b56fd0_140b56fd0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b56fd0_140b56fd0 {
    unsigned char _pad_0[0x8];
    void* partner;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140b56fd0_lVar6: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b56fd0_lVar6 {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x9];
    signed char qualityType;  // 2A  src: GUESS (medium)
};
}

namespace {
// Struct_140b56fd0_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b56fd0_a0 {
    unsigned char _pad_0[0x10];
    unsigned char priority;  // 10  src: GUESS (low)
};
}
extern "C" void hkpWorld_queueOperation(void* self, void* rec);  // 140b5c280
extern "C" void hkpLinkedCollidable_sortEntries(void* p);  // 140c03990
extern "C" void* hkpLinkedCollidable_GetCollisionEntriesAddress_03980(void* p);  // 140c03980
extern "C" void hkArrayUtil_reserveMore(void* alloc, void* arr, int elem);  // 140aa3780
extern "C" void hkWorld_updateFilterOnSinglePhantom(void* a, void* b, void* c);  // 140b5d5a0
extern "C" void hkpTypedBroadPhaseDispatcher_removeDuplicates(void* dst, void* src);  // 140c03d90
extern "C" void hkpWorldAgentUtil_removeAgentAndItsToiEvents(void* p);  // 140b7eff0
extern "C" void hkAgentNnMachine_UpdateShapeCollectionFilter(void* a, void* b, void* c);  // 140c05c10
extern "C" void hkpTypedBroadPhaseDispatcher_addPairs(void* a, void* data, int n, void* t);  // 140c04200
extern "C" void hkpWorld_executePendingOperations(void* self);  // 140b5c3e0
extern "C" void hkpWorld_executePendingBodyOperations(void* self);  // 140b5c400
extern "C" void* vt_1420bce08;
extern "C" unsigned DAT_14325a8e0;
extern "C" char str_1419f50d0[], str_1419e53b8[], str_1419f5090[], str_1419f50e8[], str_1419f50f8[],
    str_StaddAgts[], str_lt[];
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned idx);

namespace {
struct Arr {
    char* data;
    unsigned size;
    unsigned cap;
    char buf[0x800];
};
static __forceinline void Init(Arr& a) {
    a.data = a.buf;
    a.cap = 0x80000080;
    a.size = 0;
}
static __forceinline void Push(Arr& a, void* x, void* y) {
    if (a.size == (a.cap & 0x3fffffff)) hkArrayUtil_reserveMore(&vt_1420bce08, &a, 0x10);
    int i = a.size;
    a.size++;
    ((void**)a.data)[i * 2] = x;
    ((void**)a.data)[i * 2 + 1] = y;
}
static __forceinline void Release(Arr& a) {
    a.size = 0;
    if ((int)a.cap >= 0) {
        ((void (*)(void*, void*, unsigned))((char**)vt_1420bce08)[4])(&vt_1420bce08, a.data, (a.cap & 0x3fffffff) << 4);
    }
}
static __forceinline void Prof2(const char* name) {
    char* p = (char*)TlsGetValue(hkMonitorStream_m_instance);
    unsigned long long* cur = *(unsigned long long**)&((Struct_Prof2_Prof2*)p)->unk08;
    if (cur < *(unsigned long long**)&((Struct_Prof2_Prof2*)p)->unk18) {
        cur[0] = (unsigned long long)name;
        *(int*)(cur + 1) = __rdtsc();
        *(unsigned long long**)&((Struct_Prof2_Prof2*)p)->unk08 = cur + 2;
    }
}
static __forceinline void Prof3(const char* name, const char* tag) {
    char* p = (char*)TlsGetValue(hkMonitorStream_m_instance);
    unsigned long long* cur = *(unsigned long long**)&((Struct_Prof3_Prof3*)p)->unk08;
    if (cur < *(unsigned long long**)&((Struct_Prof3_Prof3*)p)->unk18) {
        cur[0] = (unsigned long long)name;
        cur[2] = (unsigned long long)tag;
        *(int*)(cur + 1) = __rdtsc();
        *(unsigned long long**)&((Struct_Prof3_Prof3*)p)->unk08 = cur + 3;
    }
}
struct L2 {
    char* data;
    unsigned size;
};
}

extern "C" void sub_140b56fd0(hkpWorld* self, hkpEntity* obj, int p3, int flag /* src: GUESS (medium) */) {
    if (self->criticalOperationsLockCount != 0) {
        struct {
            char t;
            char* p;
            char b3;
            char b4;
        } e;
        e.t = 0x13;
        e.p = (char*)obj;
        e.b3 = p3;
        e.b4 = flag;
        hkpWorld_queueOperation(self, &e);
        return;
    }
    Prof3(str_LtUpdateFilterOnEntity, str_Stinit);
    self->criticalOperationsLockCount++;
    if ((char)obj->motion.type == 5) hkpLinkedCollidable_sortEntries(&obj->collidable);
    Arr A;
    Init(A);
    if (p3 == 0) {
        Prof2(str_Stbroadphase);
        {
            char* w = ((char*)self->broadPhase);
            ((void (*)(void*, void*, void*))VT_(w, 0x98))(w, &obj->collidable.broadPhaseHandle.id, &A);
        }
        Prof2(str_Stphantom);
        int i = 0;
        if (0 < (int)A.size) {
            long long off = 0;
            unsigned n = A.size;
            do {
                char* e1 = ((Struct_140b56fd0_off*)((char*)(A.data) + off))->broadPhaseHandle;
                char* t = e1 + (long long)((Struct_140b56fd0_e1*)e1)->ownerOffset;
                char* tgt;
                if (*(char*)&((Struct_hkpWorld_collisionFilter*)t)->unk28 == 2 && (tgt = t + (long long)((Struct_hkpWorld_collisionFilter*)t)->unk20) != 0) {
                    hkWorld_updateFilterOnSinglePhantom(tgt, &obj->collidable, self->collisionFilter);
                    if (flag != 0) ((void (*)(void*))VT_(tgt, 0x68))(tgt);
                    A.size--;
                    if ((int)A.size != i) {
                        for (int k = 0; k < 2; k++)
                            ((unsigned long long*)(A.data + off))[k] = ((unsigned long long*)&((Struct_140b56fd0_data_el*)A.data)[(long long)(int)A.size])[k];
                    }
                    i--;
                    off -= 0x10;
                    n = A.size;
                }
                i++;
                off += 0x10;
            } while (i < (int)n);
        }
        L2* L = (L2*)hkpLinkedCollidable_GetCollisionEntriesAddress_03980(&obj->collidable);
        Arr B;
        Init(B);
        int j = 0;
        if (0 < (int)L->size) {
            long long off = 0;
            do {
                Push(B, ((Struct_140b56fd0_off_b*)(F_(char*, L->data, off)))->firstEntity + 0x24, ((Struct_140b56fd0_off_b*)(F_(char*, L->data, off)))->secondEntity + 0x24);
                j++;
                off += 0x10;
            } while (j < (int)L->size);
        }
        hkpTypedBroadPhaseDispatcher_removeDuplicates(&B, &A);
        Release(B);
    }
    Prof2(str_StcheckAgts);
    signed char c2 = obj->collidable.broadPhaseHandle.objectQualityType;
    L2* L = (L2*)hkpLinkedCollidable_GetCollisionEntriesAddress_03980(&obj->collidable);
    int idx = 0;
    if (0 < (int)L->size) {
        long long off = 0;
        do {
            char* e = L->data + off;
            char* w = ((char*)self->collisionFilter) + 0x10;
            char tmp[8];
            char* res = ((char* (*)(void*, void*, void*, void*))VT_(w, 8))(w, tmp, &obj->collidable, ((Struct_140b56fd0_140b56fd0*)e)->partner);
            bool remove = true;
            if (*res != 0) {
                char* lVar6 = *(char**)&((Struct_140b56fd0_140b56fd0*)e)->partner;
                signed char fb = F_(signed char, ((char*)self->collisionDispatcher), (long long)((Struct_140b56fd0_lVar6*)lVar6)->qualityType + (long long)c2 * 10 + 0x26e0);
                if (fb != 0) {
                    char* lVar11 = F_(char*, e, 0);
                    if ((int)fb != (unsigned)((Struct_140b56fd0_a0*)lVar11)->priority) {
                        Push(A, ((Struct_140b56fd0_off_b*)(F_(char*, L->data, off)))->firstEntity + 0x24, ((Struct_140b56fd0_off_b*)(F_(char*, L->data, off)))->secondEntity + 0x24);
                    } else {
                        remove = false;
                        if (flag == 1) {
                            if ((char)obj->motion.type == 5)
                                hkAgentNnMachine_UpdateShapeCollectionFilter(lVar11, self->collisionInput, F_(void*, lVar6, (long long)((Struct_140b56fd0_lVar6*)lVar6)->ownerOffset + 0x130));
                            else
                                hkAgentNnMachine_UpdateShapeCollectionFilter(lVar11, self->collisionInput, obj->simulationIsland);
                        }
                    }
                }
            }
            if (remove) {
                hkpWorldAgentUtil_removeAgentAndItsToiEvents(F_(void*, e, 0));
                idx--;
                off -= 0x10;
                hkpSimulationIsland* h = obj->simulationIsland;
                *(unsigned char*)&h->actionListCleanupNeeded = (*(unsigned char*)&h->actionListCleanupNeeded & 0xfd) | 1;
            }
            idx++;
            off += 0x10;
        } while (idx < (int)L->size);
    }
    if (0 < (int)A.size) {
        Prof2(str_StaddAgts);
        char* t = ((char*)self->collisionFilter);
        hkpTypedBroadPhaseDispatcher_addPairs(self->broadPhaseDispatcher, A.data, A.size, t ? (char*)&((Struct_hkpWorld_collisionFilter*)t)->unk10[0] : 0);
    }
    self->criticalOperationsLockCount--;
    if (self->criticalOperationsLockCount == 0 && (*(char*)&self->blockExecutingPendingOperations) == 0) {
        if (self->pendingOperationsCount != 0) hkpWorld_executePendingOperations(self);
        if (self->pendingOperationQueueCount == 1 && self->pendingBodyOperationsCount != 0) hkpWorld_executePendingBodyOperations(self);
    }
    Release(A);
    Prof2(str_lt);
}
