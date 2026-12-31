// TESObjectCELL: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectCELL.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESObjectCELL.cpp.
#include "mem_context.h"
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
    long long roomNode;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1402ca230_room: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1402ca230_room {
    unsigned char _pad_0[0x28];
    long long occluderList;  // 28  src: GUESS (low)
};
}

namespace {
// Struct_1402ca230_plVar21: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402ca230_plVar21 {
    unsigned char _pad_0[0x128];
    long long multiBound;  // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ca230_plVar21) == 0x130, "Struct_1402ca230_plVar21 layout");
}

namespace {
// Struct_1402ca230_local_c8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402ca230_local_c8 {
    unsigned char _pad_0[0x8];
    unsigned int bucketCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* buckets;                        // 10  src: GUESS (medium)
    unsigned int count;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    void* scrapHeap;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ca230_local_c8) == 0x28, "Struct_1402ca230_local_c8 layout");
}

namespace {
// Struct_1402ca230_it: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ca230_it {
    unsigned char _pad_0[0x8];
    long long nxt;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1402ca230_it) == 0x10, "Struct_1402ca230_it layout");
}

namespace {
// Struct_1402ca230_plVar23: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ca230_plVar23 {
    unsigned char _pad_0[0x8];
    unsigned int bucketCount;  // 08  src: GUESS (medium)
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
    long long next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long occlusionPlane;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ca230_chain) == 0x18, "Struct_1402ca230_chain layout");
}
namespace {
// Struct_1402ca230_pe: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402ca230_pe {
    long long next;                    // 00  src: GUESS (medium)
    unsigned int entryKey;                 // 08  src: GUESS (low)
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
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1402ca230 -- re-evaluate the multibound/room membership of the reference targetRef within the
// manager param_1 (allowAsync = allow-async, forceRecheck = force). Under module-TLS tag 0x6a: resolves the
// ref's multibound (vfunc 0x468), and for each candidate room gathers the set of overlapping bounds
// into a local BSScrapMap (vtable @0x141824590) keyed by handle, running sub_1402c9b90 per node. It
// then walks the room's bound list (sub_1402d45c0), and for the matching bound either enters it
// directly, or (async) spawns a CheckWithinMultiBoundTask (vtables @0x1417eeea8/@0x141824040, under
// the global lock DAT_1431df130) and queues it on DAT_14331f570. Falls back to the default room when
// nothing matched. All temporaries are intrusively released; the scrap map is destroyed before return.
void TESObjectCELL::TestObjectAgainstMultibounds(TESObjectREFR* targetRef /* src: GUESS (low) */, char allowAsync /* src: GUESS (low) */, char forceRecheck /* src: GUESS (low) */) {
    SKD_FN(1402ca230);
    unsigned saved = tls_memContext;
    tls_memContext = MC_GAME_CELL;

    NiAVObject* targetObject;
    if (targetRef == 0 ||
        (targetObject = (NiAVObject*)((long long)targetRef->GetCurrent3D())) == 0 ||
        this->loadedData == nullptr ||  // no lighting template -> nothing to check
        (long long)targetRef->data.objectReference == pPortalMarker || (long long)targetRef->data.objectReference == pRoomMarker ||
        (long long)targetObject->parent == TESObjectCELL_GetCellNodeChild4((long long)this))
        goto end;

    {
        NiAVObject* originalNode = targetObject;
        char skipRoomCheck = 0, roomFound = 0, roomRejected = 0;
        unsigned char formTypeOffset = targetRef->data.objectReference->formType - 0x2b;
        if (bUseMultibounds_General == 0 || ExtraDataList_GetMultiBoundRef((long long*)&targetRef->extraList) != 0 ||
            (formTypeOffset < 0x2d && ((0x100000000183ULL >> (formTypeOffset & 0x3f)) & 1) != 0)) {
            if (allowAsync == 0) goto afterGather;
        } else {
            skipRoomCheck = 1;
        }

        {
            MemoryManager* uVar12b = (MemoryManager*)MemoryManager_func_0b9b0();
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(uVar12b, 0);
            long long* queuedTask = 0;
            char gatherMap[0x30];
            *(void**)gatherMap = vtbl_141824590;
            ((Struct_1402ca230_local_c8*)gatherMap)->bucketCount = 0x25;
            Opaque_1402ca230_data* data = (Opaque_1402ca230_data*)heap->Allocate(0x128, 8);
            ((Struct_1402ca230_local_c8*)gatherMap)->buckets = data;
            ((Struct_1402ca230_local_c8*)gatherMap)->count = 0;
            ((Struct_1402ca230_local_c8*)gatherMap)->scrapHeap = heap;  // the scrap heap the map frees through (dtor sub_1402d0cf0)
            for (int z = 0; z < 0x128; ++z) ((char*)data)[z] = 0;

            TESObjectREFR* multiboundRef = ExtraDataList_GetMultiBoundRef((long long*)&targetRef->extraList);
            if (multiboundRef != nullptr && forceRecheck == 0) {
                char handleBuffer[4], linkedRoomBuf[4], portalKeyBuf[4], secondRoomBuf[4], secondRoomKeyBuf[4];
                int* k = (int*)multiboundRef->GetHandle((unsigned*)handleBuffer);
                NiTMap_SetAt(gatherMap, k, 1);
                roomFound = TESObjectCELL_TestObjectAgainstRoom((long long)this, targetRef, targetObject, multiboundRef, &roomRejected, 0);
                if (roomFound == 0) {
                    Struct_1402ca230_it* it = (Struct_1402ca230_it*)sub_14016b6b0((unsigned long long)&multiboundRef->extraList);
                    while (it != 0) {
                        long long itemRef = 0;
                        BSPointerHandleManagerInterface_GetSmartPointer_7ed00((long long)it, &itemRef);
                        if (itemRef != 0) {
                            BaseExtraList* base = (BaseExtraList*)(itemRef + 0x70);
                            long long u = ExtraDataList_GetPortalLinkedRoomRef(base, linkedRoomBuf, 0);
                            TESObjectREFR* portalRef = 0;
                            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(u, (long long*)&portalRef);
                            TESObjectREFR* lastPortalRef = portalRef;
                            if (portalRef != 0) {
                                int* portalKey = (int*)portalRef->GetHandle((unsigned*)portalKeyBuf);
                                NiTMap_SetAt(gatherMap, portalKey, 1);
                                roomFound = TESObjectCELL_TestObjectAgainstRoom((long long)this, targetRef, targetObject, lastPortalRef, &roomRejected, 0);
                            }
                            if (roomFound == 0) {
                                long long secondRoomHandle = ExtraDataList_GetPortalLinkedRoomRef(base, secondRoomBuf, 1);
                                long long secondRoomRef = 0;
                                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(secondRoomHandle, &secondRoomRef);
                                long long secondRoom = secondRoomRef;
                                if (secondRoomRef != 0) {
                                    roomFound = TESObjectCELL_TestObjectAgainstRoom((long long)this, targetRef, targetObject, (TESObjectREFR*)secondRoomRef, &roomRejected, 0);
                                    int* secondRoomKey = (int*)((TESObjectREFR*)secondRoom)->GetHandle((unsigned*)secondRoomKeyBuf);
                                    NiTMap_SetAt(gatherMap, secondRoomKey, 1);  // retail: LOBYTE(r8) = 1 like the other two inserts
                                    RelRef(secondRoom);
                                    lastPortalRef = portalRef;
                                }
                            }
                            if (lastPortalRef != 0) RelRef((long long)lastPortalRef);
                        }
                        long long nxt = it->nxt;
                        if (itemRef != 0) RelRef(itemRef);
                        it = (Struct_1402ca230_it*)nxt;
                    }
                }
            }

            Struct_1402ca230_plVar23* multiboundMap;
            if ((*(unsigned char*)&this->cellFlags & 1) == 0)
                multiboundMap = (Struct_1402ca230_plVar23*)*(long long**)&this->worldSpace->multiboundRefMap;
            else
                multiboundMap = (Struct_1402ca230_plVar23*)&this->loadedData->multiboundRefMap[0];
            long long* savedMap = (long long*)multiboundMap;
            long long* roomEntry = (long long*)NiTObjectArray_FindFirstNonNull((long long*)multiboundMap);

            while (roomEntry != 0 && roomFound == 0) {
                long long* heldRoom = 0;
                long long* handleSlot = roomEntry + 1;
                unsigned roomHandle = *handleSlot;
                Struct_1402ca230_plVar21* roomNode = (Struct_1402ca230_plVar21*)((Struct_1402ca230_capacity*)roomEntry)->roomNode;
                if ((long long*)roomNode != 0) {
                    _InterlockedExchangeAdd((long*)((long long*)roomNode + 1), 1);
                    heldRoom = (long long*)roomNode;
                }
                roomNode = (Struct_1402ca230_plVar21*)heldRoom;
                roomEntry = (long long*)*roomEntry;
                if (roomEntry == 0) {
                    unsigned boundKey = *handleSlot;
                    int hashIndex = ((int (*)(long long*, unsigned int*))(*(NiTMapBase_vtbl**)multiboundMap)->KeyToHashIndex)((long long*)multiboundMap, &boundKey);
                    unsigned scanIndex = hashIndex + 1;
                    if (scanIndex < multiboundMap->bucketCount) {
                        do {
                            roomEntry = ((long long**)(*(long long*)&((NiTObjectArray*)multiboundMap)->_capacity))[(unsigned long long)scanIndex];
                            if (roomEntry != 0) break;
                            scanIndex = scanIndex + 1;
                        } while (scanIndex < multiboundMap->bucketCount);
                    }
                    if (roomEntry != 0 && ((long long**)(*(long long*)&((NiTObjectArray*)multiboundMap)->_capacity))[(unsigned long long)scanIndex] == 0) roomEntry = 0;
                }

                s64 boundRef = 0;
                BSPointerHandleManagerInterface_GetSmartPointer(&roomHandle, &boundRef);
                targetObject = (NiAVObject*)boundRef;
                unsigned boundHandle = roomHandle;
                if (boundRef != 0 && roomNode != 0) {
                    unsigned lookupHandle = roomHandle;
                    unsigned hidx = ((unsigned int (*)(char*, unsigned int*))(*(NiTMapBase_vtbl**)gatherMap)->KeyToHashIndex)(gatherMap, &lookupHandle);
                    bool found = false;
                    for (Struct_1402ca230_pe* pe = (Struct_1402ca230_pe*)((long long**)(((Struct_1402ca230_local_c8*)gatherMap)->buckets))[(unsigned long long)hidx];
                         pe != 0; pe = (Struct_1402ca230_pe*)pe->next) {
                        unsigned entryKey = pe->entryKey;
                        unsigned probeKey = boundHandle;
                        char cv = ((char (*)(char*, unsigned int*, unsigned int*))(*(const BSMapBase_vtbl**)gatherMap)->IsKeysEqual)(gatherMap, &probeKey, &entryKey);
                        if (cv != 0) {
                            found = true;
                            break;
                        }
                    }
                    if (!found) {
                        if (skipRoomCheck == 0 && allowAsync != 0 &&
                            (long long)((BSMultiBoundNode*)roomNode)->GetMultiBoundRoom() == 0) {
                            RelRef((long long)targetObject);
                            relNi1(heldRoom);
                            goto afterSlot;
                        }
                        long long lVar11b = roomNode->multiBound;
                        if (lVar11b != 0) {
                            if (allowAsync == 0 && TESObjectREFR_QBoundInsideMultibound(targetRef, lVar11b) != 0) {
                                unsigned roomKey = boundHandle;
                                NiNode* pp = (NiNode*)targetRef->parentCell->GetMultiBoundNode(&roomKey);
                                if (pp != 0) {
                                    ((void (*)(long long*, long long, int))(*(const NiNode_vtbl**)pp)->AttachChild)((long long*)pp, (long long)originalNode, 1);
                                    roomFound = 1;
                                    TESObjectREFR_SetMultiBoundRef(targetRef, (long long)targetObject);
                                }
                            } else {
                                long long secondRoom = (long long)((BSMultiBoundNode*)roomNode)->GetMultiBoundRoom();
                                if (secondRoom == 0) {
                                    if (TESObjectREFR_QCenterInsideMultibound(targetRef, lVar11b) != 0) {
                                        char handleScratch[8], targetHandleBuf[4];
                                        char insertOutput[8];
                                        // retail +0x6f0: only the spin lock DAT_1431df130 is taken (an extra sub_1401b4d80 on the map
                                        // DAT_14207bb10 itself spun on its vtable bytes)
                                        BSRecursiveLock_Lock(&g_BSTHashMap_Remove_c99d0_lock, 0);
                                        int* kk = (int*)TESObjectREFR_GetHandle_f60c0((TESObjectREFR*)targetObject, (unsigned*)handleScratch);
                                        int* targetKey = (int*)targetRef->GetHandle((unsigned*)targetHandleBuf);
                                        BSTScatterTable_Insert_d0380(g_TESObjectCELL_TestObjectAgainstMultibounds_data, (long long)targetKey, (long long)kk, insertOutput);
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
                                        long long* queueArg = queuedTask;
                                        if (task != 0) {
                                            ((long long*)task)[0] = (long long)vtbl_1417eeea8;
                                            task->refCount = 0;
                                            task->taskState = 0;
                                            *(long long*)&task->priority = 0;
                                            _InterlockedExchangeAdd((long*)&_DAT_14331f568, 1);
                                            *(long long*)&task->priority = (*(long long*)&task->priority & 0xffffffffff00ffffULL) + 0x40000;
                                            ((long long*)task)[0] = (long long)vtbl_141824040;
                                            task->refHandle = roomHandle;
                                            task->sp3D = originalNode;
                                            _InterlockedExchangeAdd((long*)&originalNode->_refCount, 1);
                                            task->bound = 0;
                                            task->within = 0;
                                            unsigned boundRefHandle = roomHandle;
                                            long long* pg = TESObjectREFR_GetMultiBound(&boundRefHandle);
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
                                        BSPortalGraph_DetachAlwaysRenderChild(rt, (long long)originalNode);
                                    }
                                } else {
                                    char cv = TESObjectCELL_TestObjectAgainstRoom((long long)this, targetRef, originalNode, (TESObjectREFR*)targetObject, &roomRejected, forceRecheck);
                                    if (cv != 0) {
                                        RelRef((long long)targetObject);
                                        relNi1(heldRoom);
                                        goto afterLoop;
                                    }
                                }
                            }
                        }
                    }
                }
                // LAB_1402ca9fe
                if (targetObject != 0) RelRef((long long)targetObject);
                if ((long long*)roomNode != 0) relNi1((long long*)roomNode);
            afterSlot:
                multiboundMap = (Struct_1402ca230_plVar23*)savedMap;
                if (roomEntry == 0) break;
            }

            // LAB_1402caa54 fallback
            if (roomFound == 0 && roomRejected == 0) {
                long long* room = (long long*)TESObjectCELL_GetPortalGraph((long long)this);
                savedMap = room;
                targetObject = originalNode;
                Struct_1402ca230_chain* chain = (Struct_1402ca230_chain*)((Struct_1402ca230_room*)room)->occluderList;
                bool multipleHits = false, bVar5 = false;
                TESObjectCELL* plVar13b = 0;
                if (chain == 0) {
                    goto defaultRoom;
                } else {
                    do {
                        Opaque_1402ca230_nx* nx = (Opaque_1402ca230_nx*)chain->next;
                        TESObjectCELL* entry = (TESObjectCELL*)chain->occlusionPlane;
                        char cv = BSOcclusionPlane_TestIntersection((long long*)entry, (long long)&targetObject->worldBound);
                        if (cv != 0) {
                            if (bVar5) {
                                multipleHits = true;
                                plVar13b = 0;
                            } else {
                                bVar5 = true;
                                plVar13b = entry;
                            }
                        }
                        chain = (Struct_1402ca230_chain*)nx;
                        if (multipleHits) break;
                    } while (chain != 0);
                    targetObject = originalNode;
                    if (plVar13b == 0) {
                        if (!multipleHits) goto defaultRoom;
                        long long room2 = TESObjectCELL_GetCellNodeChild4((long long)this);
                        if ((long long)originalNode->parent != room2) {
                            long long* pl = 0;
                            if ((char)targetRef->formType == '>') pl = (long long*)targetRef;
                            if (pl == 0) {
                                long long rr = TESObjectCELL_GetPortalGraph((long long)this);
                                BSPortalGraph_AttachAlwaysRenderChild(rr, (long long)originalNode);
                                if (originalNode->parent != 0) {
                                    if (TaskQueueInterface_ShouldUseTaskQueue() == 0)
                                        originalNode->parent->DetachChild2(originalNode);
                                    else
                                        TESObjectCELL::QueueAttachChild(targetRef, 0);
                                }
                            }
                        }
                    } else {
                        // ONE attach to the room (retail +0x8b5); a second sub_140fda4e0 on the same room was a duplicate
                        BSPortalGraph_DetachAlwaysRenderChild((BSPortalGraph*)(savedMap ? (long long)room : 0), (long long)originalNode);
                        if (TaskQueueInterface_ShouldUseTaskQueue() == 0)
                            ((void (*)(long long*, long long, int))(*(const NiNode_vtbl**)plVar13b->worldSpace)->AttachChild)((long long*)plVar13b->worldSpace, (long long)targetObject, 1);
                        else
                            TESObjectCELL::QueueAttachChild(targetRef, (NiNode*)plVar13b->worldSpace);
                    }
                    goto afterLoop;
                }
            defaultRoom: {
                long long lVar11b = (long long)originalNode;
                long long cur = (long long)originalNode->parent;
                long long* pl = 0;
                if ((char)targetRef->formType == '>') pl = (long long*)targetRef;
                if (pl == 0) {
                    long long rr = sub_1402d6610((long long)this);
                    if (cur != rr) {
                        if (TaskQueueInterface_ShouldUseTaskQueue() == 0) {
                            long long* t = (long long*)sub_1402d6610((long long)this);
                            ((void (*)(long long*, long long, int))(*(const NiNode_vtbl**)t)->AttachChild)(t, lVar11b, 1);
                        } else {
                            long long u = sub_1402d6610((long long)this);
                            TESObjectCELL::QueueAttachChild(targetRef, (NiNode*)u);
                        }
                    }
                } else {
                    long long rr = TESObjectCELL_ActorNode(this);
                    if (cur != rr) {
                        if (TaskQueueInterface_ShouldUseTaskQueue() != 0) {
                            long long u = TESObjectCELL_ActorNode(this);
                            TESObjectCELL::QueueAttachChild(targetRef, (NiNode*)u);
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
            BSScrapMap_dtor_d0cf0(gatherMap);
        }

    afterGather: {
        long long lVar10b = ExtraDataList_GetOcclusionShape((long long*)&targetRef->extraList);
        if (lVar10b != 0 && targetRef->data.objectReference->formType != 0x1f) {
            long long rr = TESObjectCELL_GetPortalGraph((long long)this);
            long long u = ExtraDataList_GetOcclusionShape((long long*)&targetRef->extraList);
            BSPortalGraph_AddOccluder(rr, u);
        }
    }
    }

end:
    tls_memContext = saved;
}
