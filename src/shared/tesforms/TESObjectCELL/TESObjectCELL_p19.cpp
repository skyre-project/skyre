// TESObjectCELL: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectCELL.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESObjectCELL.cpp.
#include "types/NiTObjectArray.h"
#include "types/BSMultiBoundNode.h"
#include "types/BSMapBase.h"
#include "types/NiObjectNET.h"
#include "types/IOManager.h"
#include "engine_slots.h"
#include "types/NiNode.h"
#include "types/NiRefObject.h"
#include "types/CheckWithinMultiBoundTask.h"
#include "types/BSPortalGraph.h"
#include "types/BaseExtraList.h"
#include "types/TESObjectREFR.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "types/NiAVObject.h"
#include "types/TESObjectCELL.h"
#include "field_vcall_dyn_cast.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/TESBoundObject.h"
#include "types/TESWorldSpace.h"
#include "types/LOADED_CELL_DATA.h"

namespace {
// Struct_1402ca230_capacity: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1402ca230_capacity {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
}

namespace {
// Struct_1402ca230_room: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1402ca230_room {
    unsigned char _pad_0[0x28];
    long long unk28;  // 28
};
}

namespace {
// Struct_1402ca230_plVar21: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402ca230_plVar21 {
    unsigned char _pad_0[0x128];
    long long unk128;  // 128
};
static_assert(sizeof(Struct_1402ca230_plVar21) == 0x130, "Struct_1402ca230_plVar21 layout");
}

namespace {
// Struct_1402ca230_local_c8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402ca230_local_c8 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_1402ca230_local_c8) == 0x28, "Struct_1402ca230_local_c8 layout");
}

namespace {
// Struct_1402ca230_it: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ca230_it {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_1402ca230_it) == 0x10, "Struct_1402ca230_it layout");
}

namespace {
// Struct_1402ca230_plVar23: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ca230_plVar23 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1402ca230_plVar23) == 0xC, "Struct_1402ca230_plVar23 layout");
}

// Opaque_1402ca230_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402ca230_data;

// Opaque_1402ca230_nx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402ca230_nx;
namespace {
// Struct_1402ca230_chain: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402ca230_chain {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_1402ca230_chain) == 0x18, "Struct_1402ca230_chain layout");
}
namespace {
// Struct_1402ca230_pe: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402ca230_pe {
    long long unk00;                    // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1402ca230_pe) == 0x10, "Struct_1402ca230_pe layout");
}
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" long long DAT_1431df258, DAT_1431df250;
extern "C" char DAT_14207ba70;
extern "C" char vtbl_141824590[];
extern "C" char vtbl_1417eeea8[];
extern "C" char vtbl_141824040[];
extern "C" long DAT_1431df130;
extern "C" long DAT_1431df134;
extern "C" char DAT_14207bb10[];
extern "C" long long DAT_14331f570;
extern "C" long long _DAT_14331f568;
extern "C" long long TESObjectCELL_GetCellNodeChild4(long long);  // 1402d4580
extern "C" TESObjectREFR* ExtraDataList_GetMultiBoundRef(long long*);  // 14016a610
extern "C" long long MemoryManager_func_0b9b0();  // 14010b9b0
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" unsigned* TESObjectREFR_GetHandle_f60c0(TESObjectREFR* self, unsigned* out);  // 1402f60c0
extern "C" void NiTMap_SetAt(void*, int*, int);  // 1402d6090
extern "C" char TESObjectCELL_TestObjectAgainstRoom(long long, TESObjectREFR*, NiAVObject*, TESObjectREFR*, char*, char);  // 1402c9b90
extern "C" long long sub_14016b6b0(long long);
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(long long, long long*);  // 14017ed00
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer(void*, long long*);  // 14017ebe0
extern "C" long long ExtraDataList_GetPortalLinkedRoomRef(BaseExtraList*, void*, int);  // 14016b1b0
extern "C" long long NiTObjectArray_FindFirstNonNull(long long*);  // 1402d45c0
extern "C" char TESObjectREFR_QBoundInsideMultibound(TESObjectREFR*, long long);  // 140301890
extern "C" void TESObjectREFR_SetMultiBoundRef(TESObjectREFR*, long long);  // 140301db0
extern "C" char TESObjectREFR_QCenterInsideMultibound(TESObjectREFR*, long long);  // 1403018e0
extern "C" void BSRecursiveLock_Lock(void*, int);  // 1401b4d80
extern "C" void BSTScatterTable_Insert_d0380(void*, long long, long long, void*);  // 1402d0380
extern "C" long long MemoryManager_Allocate_0b9f0(unsigned long long);  // 14010b9f0
extern "C" long long* TESObjectREFR_GetMultiBound(void*);  // 140301b00
extern "C" long long TESObjectCELL_GetPortalGraph(long long);  // 1402caec0
extern "C" void BSPortalGraph_DetachAlwaysRenderChild(BSPortalGraph*, long long);  // 140fda4e0
extern "C" char sub_140301890b(long long*, long long);
extern "C" long long sub_1402d6610(long long);
extern "C" long long TESObjectCELL_ActorNode(TESObjectCELL*);  // 1402d3b90
extern "C" char TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void BSPortalGraph_AttachAlwaysRenderChild(long long, long long);  // 140fda3b0
extern "C" char BSOcclusionPlane_TestIntersection(long long*, long long);  // 140fe9860
extern "C" void BSScrapMap_dtor_d0cf0(void*);  // 1402d0cf0
extern "C" long long ExtraDataList_GetOcclusionShape(long long*);  // 14016aa20
extern "C" void BSPortalGraph_AddOccluder(long long, long long);  // 140fd9eb0
namespace {
// Both releases are atomic in retail (lock xadd): the old helpers read the count and decremented it with a plain
// store (relNi1) -- a lost update against another thread's AddRef/Release frees a BSMultiBoundNode that is still in
// the cell's multiboundRefMap.
__forceinline void RelRef(long long obj) {
    if (obj) {
        if ((_InterlockedDecrement((volatile long*)&((NiObjectNET*)obj)->extraDataSize) & 0x3ff) == 0)
            ((NiRefObject*)&((NiObjectNET*)obj)->extra)->DeleteThis();
    }
}
__forceinline void relNi1(long long* p) {
    if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
        ((NiRefObject*)p)->DeleteThis();  // rcx = the object (retail)
}
}

// sub_1402ca230  name: TESObjectCELL::TestObjectAgainstMultibounds  // src: LE_MAP (?TestObjectAgainstMultibounds@TESObjectCELL@@QAEXPAVTESObjectREFR@@_N1@Z, matched within its source file (tools: small pool), confidence: medium: score 21.0, gap 19.1)
// sub_1402ca230 -- re-evaluate the multibound/room membership of the reference param_2 within the
// manager param_1 (param_3 = allow-async, param_4 = force). Under module-TLS tag 0x6a: resolves the
// ref's multibound (vfunc 0x468), and for each candidate room gathers the set of overlapping bounds
// into a local BSScrapMap (vtable @0x141824590) keyed by handle, running sub_1402c9b90 per node. It
// then walks the room's bound list (sub_1402d45c0), and for the matching bound either enters it
// directly, or (async) spawns a CheckWithinMultiBoundTask (vtables @0x1417eeea8/@0x141824040, under
// the global lock DAT_1431df130) and queues it on DAT_14331f570. Falls back to the default room when
// nothing matched. All temporaries are intrusively released; the scrap map is destroyed before return.
void TESObjectCELL::TestObjectAgainstMultibounds(TESObjectREFR* param_2, char param_3, char param_4) {
    SKD_FN(1402ca230);
    unsigned saved = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x6a;

    NiAVObject* lVar10;
    if (param_2 == 0 ||
        (lVar10 = (NiAVObject*)((long long)param_2->GetCurrent3D())) == 0 ||
        this->loadedData == nullptr ||  // no lighting template -> nothing to check
        (long long)param_2->data.objectReference == pPortalMarker || (long long)param_2->data.objectReference == pRoomMarker ||
        (long long)lVar10->parent == TESObjectCELL_GetCellNodeChild4((long long)this))
        goto end;

    {
        NiAVObject* local_128 = lVar10;
        char local_136 = 0, local_138 = 0, local_137 = 0;
        unsigned char bVar19 = param_2->data.objectReference->formType - 0x2b;
        if (bUseMultibounds_General == 0 || ExtraDataList_GetMultiBoundRef((long long*)&param_2->extraList) != 0 ||
            (bVar19 < 0x2d && ((0x100000000183ULL >> (bVar19 & 0x3f)) & 1) != 0)) {
            if (param_3 == 0) goto afterGather;
        } else {
            local_136 = 1;
        }

        {
            MemoryManager* uVar12b = (MemoryManager*)MemoryManager_func_0b9b0();
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(uVar12b, 0);
            long long* plVar17 = 0;
            char local_c8[0x30];
            *(void**)local_c8 = vtbl_141824590;
            ((Struct_1402ca230_local_c8*)local_c8)->unk08 = 0x25;
            Opaque_1402ca230_data* data = (Opaque_1402ca230_data*)heap->Allocate(0x128, 8);
            ((Struct_1402ca230_local_c8*)local_c8)->unk10 = data;
            ((Struct_1402ca230_local_c8*)local_c8)->unk18 = 0;
            ((Struct_1402ca230_local_c8*)local_c8)->unk20 = heap;  // the scrap heap the map frees through (dtor sub_1402d0cf0)
            for (int z = 0; z < 0x128; ++z) ((char*)data)[z] = 0;

            TESObjectREFR* lVar11 = ExtraDataList_GetMultiBoundRef((long long*)&param_2->extraList);
            if (lVar11 != nullptr && param_4 == 0) {
                char local_8c[4], local_90[4], local_94[4], local_98[4], local_9c[4];
                int* k = (int*)lVar11->GetHandle((unsigned*)local_8c);
                NiTMap_SetAt(local_c8, k, 1);
                local_138 = TESObjectCELL_TestObjectAgainstRoom((long long)this, param_2, lVar10, lVar11, &local_137, 0);
                if (local_138 == 0) {
                    Struct_1402ca230_it* it = (Struct_1402ca230_it*)sub_14016b6b0((unsigned long long)&lVar11->extraList);
                    while (it != 0) {
                        long long local_e0 = 0;
                        BSPointerHandleManagerInterface_GetSmartPointer_7ed00((long long)it, &local_e0);
                        if (local_e0 != 0) {
                            BaseExtraList* base = (BaseExtraList*)(local_e0 + 0x70);
                            long long u = ExtraDataList_GetPortalLinkedRoomRef(base, local_90, 0);
                            TESObjectREFR* local_110 = 0;
                            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(u, (long long*)&local_110);
                            TESObjectREFR* lVar20 = local_110;
                            if (local_110 != 0) {
                                int* k2 = (int*)local_110->GetHandle((unsigned*)local_94);
                                NiTMap_SetAt(local_c8, k2, 1);
                                local_138 = TESObjectCELL_TestObjectAgainstRoom((long long)this, param_2, lVar10, lVar20, &local_137, 0);
                            }
                            if (local_138 == 0) {
                                long long u2 = ExtraDataList_GetPortalLinkedRoomRef(base, local_98, 1);
                                long long local_d0 = 0;
                                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(u2, &local_d0);
                                long long lVar16 = local_d0;
                                if (local_d0 != 0) {
                                    local_138 = TESObjectCELL_TestObjectAgainstRoom((long long)this, param_2, lVar10, (TESObjectREFR*)local_d0, &local_137, 0);
                                    int* k3 = (int*)((TESObjectREFR*)lVar16)->GetHandle((unsigned*)local_9c);
                                    NiTMap_SetAt(local_c8, k3, 1);  // retail: LOBYTE(r8) = 1 like the other two inserts
                                    RelRef(lVar16);
                                    lVar20 = local_110;
                                }
                            }
                            if (lVar20 != 0) RelRef((long long)lVar20);
                        }
                        long long nxt = it->unk08;
                        if (local_e0 != 0) RelRef(local_e0);
                        it = (Struct_1402ca230_it*)nxt;
                    }
                }
            }

            Struct_1402ca230_plVar23* plVar23;
            if ((*(unsigned char*)&this->cellFlags & 1) == 0)
                plVar23 = (Struct_1402ca230_plVar23*)*(long long**)&this->worldSpace->multiboundRefMap;
            else
                plVar23 = (Struct_1402ca230_plVar23*)&this->loadedData->multiboundRefMap[0];
            long long* local_108 = (long long*)plVar23;
            long long* plVar13 = (long long*)NiTObjectArray_FindFirstNonNull((long long*)plVar23);

            while (plVar13 != 0 && local_138 == 0) {
                long long* local_130 = 0;
                long long* plVar14 = plVar13 + 1;
                unsigned local_134 = *plVar14;
                Struct_1402ca230_plVar21* plVar21 = (Struct_1402ca230_plVar21*)((Struct_1402ca230_capacity*)plVar13)->unk10;
                if ((long long*)plVar21 != 0) {
                    _InterlockedExchangeAdd((long*)((long long*)plVar21 + 1), 1);
                    local_130 = (long long*)plVar21;
                }
                plVar21 = (Struct_1402ca230_plVar21*)local_130;
                plVar13 = (long long*)*plVar13;
                if (plVar13 == 0) {
                    unsigned local_100 = *plVar14;
                    int iVar7 = ((int (*)(long long*, unsigned int*))(*(NiTMapBase_vtbl**)plVar23)->KeyToHashIndex)((long long*)plVar23, &local_100);
                    unsigned uVar8 = iVar7 + 1;
                    if (uVar8 < plVar23->unk08) {
                        do {
                            plVar13 = ((long long**)(*(long long*)&((NiTObjectArray*)plVar23)->_capacity))[(unsigned long long)uVar8];
                            if (plVar13 != 0) break;
                            uVar8 = uVar8 + 1;
                        } while (uVar8 < plVar23->unk08);
                    }
                    if (plVar13 != 0 && ((long long**)(*(long long*)&((NiTObjectArray*)plVar23)->_capacity))[(unsigned long long)uVar8] == 0) plVar13 = 0;
                }

                s64 local_118 = 0;
                BSPointerHandleManagerInterface_GetSmartPointer(&local_134, &local_118);
                lVar10 = (NiAVObject*)local_118;
                unsigned uVar22 = local_134;
                if (local_118 != 0 && plVar21 != 0) {
                    unsigned local_fc = local_134;
                    unsigned hidx = ((unsigned int (*)(char*, unsigned int*))(*(NiTMapBase_vtbl**)local_c8)->KeyToHashIndex)(local_c8, &local_fc);
                    bool found = false;
                    for (Struct_1402ca230_pe* pe = (Struct_1402ca230_pe*)((long long**)(((Struct_1402ca230_local_c8*)local_c8)->unk10))[(unsigned long long)hidx];
                         pe != 0; pe = (Struct_1402ca230_pe*)pe->unk00) {
                        unsigned local_f8 = pe->unk08;
                        unsigned local_f4 = uVar22;
                        char cv = ((char (*)(char*, unsigned int*, unsigned int*))(*(const BSMapBase_vtbl**)local_c8)->IsKeysEqual)(local_c8, &local_f4, &local_f8);
                        if (cv != 0) {
                            found = true;
                            break;
                        }
                    }
                    if (!found) {
                        if (local_136 == 0 && param_3 != 0 &&
                            (long long)((BSMultiBoundNode*)plVar21)->GetMultiBoundRoom() == 0) {
                            RelRef((long long)lVar10);
                            relNi1(local_130);
                            goto afterSlot;
                        }
                        long long lVar11b = plVar21->unk128;
                        if (lVar11b != 0) {
                            if (param_3 == 0 && TESObjectREFR_QBoundInsideMultibound(param_2, lVar11b) != 0) {
                                unsigned local_f0 = uVar22;
                                NiNode* pp = (NiNode*)param_2->parentCell->GetMultiBoundNode(&local_f0);
                                if (pp != 0) {
                                    ((void (*)(long long*, long long, int))(*(const NiNode_vtbl**)pp)->AttachChild)((long long*)pp, (long long)local_128, 1);
                                    local_138 = 1;
                                    TESObjectREFR_SetMultiBoundRef(param_2, (long long)lVar10);
                                }
                            } else {
                                long long lVar16 = (long long)((BSMultiBoundNode*)plVar21)->GetMultiBoundRoom();
                                if (lVar16 == 0) {
                                    if (TESObjectREFR_QCenterInsideMultibound(param_2, lVar11b) != 0) {
                                        char local_78[8], local_88[4];
                                        char local_120[8];
                                        // retail +0x6f0: only the spin lock DAT_1431df130 is taken (an extra sub_1401b4d80 on the map
                                        // DAT_14207bb10 itself spun on its vtable bytes)
                                        BSRecursiveLock_Lock(&g_BSTHashMap_Remove_c99d0_lock, 0);
                                        int* kk = (int*)TESObjectREFR_GetHandle_f60c0((TESObjectREFR*)lVar10, (unsigned*)local_78);
                                        int* kk2 = (int*)param_2->GetHandle((unsigned*)local_88);
                                        BSTScatterTable_Insert_d0380(g_TESObjectCELL_TestObjectAgainstMultibounds_data, (long long)kk2, (long long)kk, local_120);
                                        _mm_lfence();
                                        if (g_BSTHashMap_Remove_c99d0_lock == (long)GetCurrentThreadId()) {
                                            if (g_BSTHashMap_Remove_c99d0_int == 1) {
                                                g_BSTHashMap_Remove_c99d0_lock = 0;
                                                _mm_mfence();
                                                _InterlockedCompareExchange(&g_BSTHashMap_Remove_c99d0_int, 0, 1);
                                            } else
                                                _InterlockedDecrement(&g_BSTHashMap_Remove_c99d0_int);
                                        }
                                        CheckWithinMultiBoundTask* task = (CheckWithinMultiBoundTask*)MemoryManager_Allocate_0b9f0(0x38);
                                        long long* queueArg = plVar17;
                                        if (task != 0) {
                                            ((long long*)task)[0] = (long long)vtbl_1417eeea8;
                                            task->refCount = 0;
                                            task->taskState = 0;
                                            *(long long*)&task->unk10 = 0;
                                            _InterlockedExchangeAdd((long*)&_DAT_14331f568, 1);
                                            *(long long*)&task->unk10 = (*(long long*)&task->unk10 & 0xffffffffff00ffffULL) + 0x40000;
                                            ((long long*)task)[0] = (long long)vtbl_141824040;
                                            task->refHandle = local_134;
                                            task->sp3D = local_128;
                                            _InterlockedExchangeAdd((long*)&local_128->_refCount, 1);
                                            task->bound = 0;
                                            task->within = 0;
                                            unsigned local_ec = local_134;
                                            long long* pg = TESObjectREFR_GetMultiBound(&local_ec);
                                            long long* old5 = (long long*)task->bound;
                                            queueArg = (long long*)task;
                                            if (old5 != pg) {
                                                if (pg != 0) _InterlockedExchangeAdd((long*)&((NiRefObject*)pg)->_refCount, 1);
                                                task->bound = pg;
                                                if (old5 != 0) relNi1(old5);
                                            }
                                        }
                                        ((IOManager*)pIOManager)->AddTask((void*)queueArg);  // class: GUESS (confidence: medium) (read, not recorded)
                                        BSPortalGraph* rt = (BSPortalGraph*)TESObjectCELL_GetPortalGraph((long long)this);
                                        BSPortalGraph_DetachAlwaysRenderChild(rt, (long long)local_128);
                                    }
                                } else {
                                    char cv = TESObjectCELL_TestObjectAgainstRoom((long long)this, param_2, local_128, (TESObjectREFR*)lVar10, &local_137, param_4);
                                    if (cv != 0) {
                                        RelRef((long long)lVar10);
                                        relNi1(local_130);
                                        goto afterLoop;
                                    }
                                }
                            }
                        }
                    }
                }
                // LAB_1402ca9fe
                if (lVar10 != 0) RelRef((long long)lVar10);
                if ((long long*)plVar21 != 0) relNi1((long long*)plVar21);
            afterSlot:
                plVar23 = (Struct_1402ca230_plVar23*)local_108;
                if (plVar13 == 0) break;
            }

            // LAB_1402caa54 fallback
            if (local_138 == 0 && local_137 == 0) {
                long long* room = (long long*)TESObjectCELL_GetPortalGraph((long long)this);
                local_108 = room;
                lVar10 = local_128;
                Struct_1402ca230_chain* chain = (Struct_1402ca230_chain*)((Struct_1402ca230_room*)room)->unk28;
                bool bVar4 = false, bVar5 = false;
                TESObjectCELL* plVar13b = 0;
                if (chain == 0) {
                    goto defaultRoom;
                } else {
                    do {
                        Opaque_1402ca230_nx* nx = (Opaque_1402ca230_nx*)chain->unk00;
                        TESObjectCELL* entry = (TESObjectCELL*)chain->unk10;
                        char cv = BSOcclusionPlane_TestIntersection((long long*)entry, (long long)&lVar10->worldBound);
                        if (cv != 0) {
                            if (bVar5) {
                                bVar4 = true;
                                plVar13b = 0;
                            } else {
                                bVar5 = true;
                                plVar13b = entry;
                            }
                        }
                        chain = (Struct_1402ca230_chain*)nx;
                        if (bVar4) break;
                    } while (chain != 0);
                    lVar10 = local_128;
                    if (plVar13b == 0) {
                        if (!bVar4) goto defaultRoom;
                        long long room2 = TESObjectCELL_GetCellNodeChild4((long long)this);
                        if ((long long)local_128->parent != room2) {
                            long long* pl = 0;
                            if ((char)param_2->formType == '>') pl = (long long*)param_2;
                            if (pl == 0) {
                                long long rr = TESObjectCELL_GetPortalGraph((long long)this);
                                BSPortalGraph_AttachAlwaysRenderChild(rr, (long long)local_128);
                                if (local_128->parent != 0) {
                                    if (TaskQueueInterface_ShouldUseTaskQueue() == 0)
                                        local_128->parent->DetachChild2(local_128);
                                    else
                                        TESObjectCELL::QueueAttachChild(param_2, 0);
                                }
                            }
                        }
                    } else {
                        // ONE attach to the room (retail +0x8b5); a second sub_140fda4e0 on the same room was a duplicate
                        BSPortalGraph_DetachAlwaysRenderChild((BSPortalGraph*)(local_108 ? (long long)room : 0), (long long)local_128);
                        if (TaskQueueInterface_ShouldUseTaskQueue() == 0)
                            ((void (*)(long long*, long long, int))(*(const NiNode_vtbl**)plVar13b->worldSpace)->AttachChild)((long long*)plVar13b->worldSpace, (long long)lVar10, 1);
                        else
                            TESObjectCELL::QueueAttachChild(param_2, (NiNode*)plVar13b->worldSpace);
                    }
                    goto afterLoop;
                }
            defaultRoom: {
                long long lVar11b = (long long)local_128;
                long long cur = (long long)local_128->parent;
                long long* pl = 0;
                if ((char)param_2->formType == '>') pl = (long long*)param_2;
                if (pl == 0) {
                    long long rr = sub_1402d6610((long long)this);
                    if (cur != rr) {
                        if (TaskQueueInterface_ShouldUseTaskQueue() == 0) {
                            long long* t = (long long*)sub_1402d6610((long long)this);
                            ((void (*)(long long*, long long, int))(*(const NiNode_vtbl**)t)->AttachChild)(t, lVar11b, 1);
                        } else {
                            long long u = sub_1402d6610((long long)this);
                            TESObjectCELL::QueueAttachChild(param_2, (NiNode*)u);
                        }
                    }
                } else {
                    long long rr = TESObjectCELL_ActorNode(this);
                    if (cur != rr) {
                        if (TaskQueueInterface_ShouldUseTaskQueue() != 0) {
                            long long u = TESObjectCELL_ActorNode(this);
                            TESObjectCELL::QueueAttachChild(param_2, (NiNode*)u);
                        } else {
                            long long* t = (long long*)TESObjectCELL_ActorNode(this);
                            ((void (*)(long long*, long long, int))(*(const NiNode_vtbl**)t)->AttachChild)(t, lVar11b, 1);
                        }
                    }
                }
                if (cur == 0) {
                    BSPortalGraph* rr = (BSPortalGraph*)TESObjectCELL_GetPortalGraph((long long)this);
                    if (rr != 0) BSPortalGraph_DetachAlwaysRenderChild(rr, lVar11b);
                }
            }
            }

        afterLoop:
            BSScrapMap_dtor_d0cf0(local_c8);
        }

    afterGather: {
        long long lVar10b = ExtraDataList_GetOcclusionShape((long long*)&param_2->extraList);
        if (lVar10b != 0 && param_2->data.objectReference->formType != 0x1f) {
            long long rr = TESObjectCELL_GetPortalGraph((long long)this);
            long long u = ExtraDataList_GetOcclusionShape((long long*)&param_2->extraList);
            BSPortalGraph_AddOccluder(rr, u);
        }
    }
    }

end:
    core1_tlsAllocTag = saved;
}
