// name: DoDetectionJob  // src: COMMUNITY (CrashLogger; the code agrees: time-sliced job computing detection formula and updating detection states)
// sub_1407c5220: processes priority-queued items with ref-counted resources and spin-lock synchronization
#include "types/Actor.h"
#include "types/DetectionState.h"
#include "types/ActorKnowledge.h"
#include "types/PathingRequestHeap.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/ScrapHeap.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/ProcessLists.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_1407c5220_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407c5220_p {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
    unsigned char _pad_28[0x18];
    unsigned int flags;                 // 40  src: GUESS (medium)
    float dueTime;                        // 44  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407c5220_p) == 0x48, "Struct_1407c5220_p layout");
}

namespace {
// Struct_1407c5220_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407c5220_p_2 {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407c5220_p_2) == 0x14, "Struct_1407c5220_p_2 layout");
}

namespace {
struct IAllocatorFunctor {
    void* vftable;
    void* alloc;
};

struct NiPoint3 {
    float x, y, z;
};

struct RefObj {
    void** vftable;
    volatile long refCount;
};

__forceinline void ReleaseRef(RefObj* p) {
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
        ((void(__fastcall*)(RefObj*))((const NiRefObject_vtbl*)p->vftable)->DeleteThis)(p);  // class: GUESS (confidence: medium) (read, not recorded)
    }
}

__forceinline void ReleaseHandleRef(char* p) {
    if (p) {
        char* base = p + 0x20;
        if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
            ((NiRefObject*)base)->DeleteThis();
        }
    }
}

struct PtrGuard {
    RefObj* p;
    __forceinline PtrGuard(RefObj* ptr = nullptr) : p(ptr) {}
    __forceinline ~PtrGuard() { ReleaseRef(p); }
};

struct HandleGuard {
    char* p;
    __forceinline HandleGuard() : p(nullptr) {}
    __forceinline ~HandleGuard() { ReleaseHandleRef(p); }
};
}  // namespace

extern "C" unsigned int _tls_index;
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" float DAT_141937980;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be68;
extern "C" float DAT_1420ccad4;
extern "C" float DAT_1420ccad8;
extern "C" ProcessLists* DAT_14219e570;  // class: ProcessLists (te: singleton (methods retail calls on it))
extern "C" char* DAT_143230778;
extern "C" float DAT_14324430c;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" float BGSWorldLocation_GetDistanceSquared(void* self, void* pos2);  // 1402a0ef0
extern "C" unsigned* TESObjectREFR_GetWorldLocation(char* self, unsigned* out);  // 1402f0b70
extern "C" void Actor_CalculateDetectionFormula(char* self, char* target, unsigned int* outResult, bool* outInFront, bool* outHasLOS, int* outLosVal, NiPoint3* outPos, float* a8, float* a9, float* a10);  // 1406a33b0
extern "C" long long ActorKnowledge_UpdateDetectionState(char* self, volatile long* newState);  // 1407c3fc0
extern "C" void SiftDownMinHeap(PathingRequestHeap* self, unsigned int idx);  // 1407c61e0
extern "C" RefObj* DetectionState_ctor(void* mem);  // 1407c6510
extern "C" void DetectionState_SetState(RefObj* self, unsigned int detection, unsigned char a3, unsigned char hasPos0, int a5, float* pos0, NiPoint3* pos1);  // 1407c6600
extern "C" void DetectionState_Reset(RefObj* self);  // 1407c66b0
extern "C" void sub_1407c6760(RefObj* self, RefObj* src);
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void ScrapHeap_SetKeepPages(char* a);  // 140cdfe00
extern "C" void ScrapHeap_ClearKeepPages(char* a);  // 140cdfe10
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1407c5220(PathingRequestHeap* self /* src: GUESS (low) */) {
    unsigned int tlsIdx = _tls_index;
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsIdx];
    unsigned int oldTag = tlsBase->memContext;
    tlsBase->memContext = 0x73;

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    ScrapHeap* scrap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
    ScrapHeap_SetKeepPages((char*)scrap);

    long long startTime = BSPrecisionTimer_GetTimer();
    long long maxDuration = BSPrecisionTimer_fFrequencyMS * kFloat_4;

    if (self->freeStates.size < 0x80u) {
        ActorKnowledge* arr7 = (ActorKnowledge*)&self->freeStates;
        unsigned int req = self->retiredStates.size + arr7->owner;
        unsigned int cur = arr7->_refCount;
        bool ok = true;
        if (cur < req) {
            IAllocatorFunctor func;
            func.vftable = vtbl_1417e16e8;
            func.alloc = arr7;
            ok = BSTArrayBase_SetAllocSize(&arr7->owner, (void***)&func, cur, req, 8) != 0;
        }
        if (ok) {
            unsigned int count = self->retiredStates.size;
            if (count != 0) {
                RefObj** begin = (RefObj**)self->retiredStates.data;
                RefObj** end = begin + count;
                if (begin != end) {
                    do {
                        IAllocatorFunctor func;
                        func.vftable = vtbl_1417e16e8;
                        func.alloc = arr7;
                        unsigned int idx = BSTArrayBase_AddUninitialized(&arr7->owner, &func, arr7->_refCount, 8);
                        func.vftable = vtbl_1417e1408;
                        if (idx != 0xFFFFFFFFu) {
                            RefObj** dst = *(RefObj***)arr7;
                            dst[idx] = *begin;
                            RefObj* item = *begin;
                            if (item) {
                                _InterlockedIncrement(&item->refCount);
                            }
                            dst[idx] = item;
                        }
                        ++begin;
                    } while (begin != end);
                    tlsIdx = _tls_index;
                }
            }
        }
    }

    RefObj** arr4 = (RefObj**)self->retiredStates.data;
    if (arr4) {
        unsigned int count = self->retiredStates.size;
        if (count) {
            u64 n = count;
            do {
                ReleaseRef(*arr4);
                ++arr4;
                --n;
            } while (n);
        }
        self->retiredStates.size = 0;
    }

    unsigned int qCount = self->count;
    bool done = (qCount == 0);
    if (qCount != 0) {
        do {
            DWORD tid = GetCurrentThreadId();
            _mm_lfence();
            // spin-lock on (self + 0x1c) with owner thread id at (self + 0x18)
            if ((DWORD)self->capacity == tid) {
                _InterlockedIncrement((volatile long*)&self->lockCount);
            } else {
                unsigned int spins = 0;
                if (_InterlockedCompareExchange((volatile long*)&self->lockCount, 1, 0) != 0) {
                    _mm_pause();
                    if (_InterlockedCompareExchange((volatile long*)&self->lockCount, 1, 0) != 0) {
                        DWORD sleepMs = 0;
                        for (;;) {
                            ++spins;
                            for (;;) {
                                Sleep(sleepMs);
                                if (_InterlockedCompareExchange((volatile long*)&self->lockCount, 1, 0) == 0)
                                    goto lock_acquired;
                                if (spins < 0x2710u)
                                    break;
                                sleepMs = 1;
                            }
                        }
                    }
                lock_acquired:
                    _mm_lfence();
                }
                self->capacity = tid;
                _mm_sfence();
            }

            PtrGuard itemGuard(nullptr);
            if (self->count == 0) {
                done = true;
            } else {
                RefObj* top = *(RefObj**)self->data;
                if (top) {
                    _InterlockedIncrement(&top->refCount);
                    itemGuard.p = top;
                }
                float diff = ((Struct_1407c5220_p*)itemGuard.p)->dueTime - AITimer_fTimer;
                if (diff <= 0.0f || (float)(BSPrecisionTimer_GetTimer() - startTime) * BSPrecisionTimer_fFrequencyMSRecip <= (kFloat_0p5_copy3 - diff)) {
                    unsigned int curSize = self->count;
                    if (curSize != 0) {
                        if (curSize == 1) {
                            ReleaseRef(*(RefObj**)self->data);
                            BSTArrayBase_MoveItems(&self->count, (char*)self->data, 0, self->count, 0, 8);
                            --self->count;
                        } else {
                            RefObj** base = (RefObj**)self->data;
                            RefObj* first = *base;
                            unsigned int lastIdx = curSize - 1;
                            base[0] = base[lastIdx];
                            base[lastIdx] = first;
                            ReleaseRef(((RefObj**)self->data)[self->count - 1]);
                            --self->count;
                            SiftDownMinHeap(self, 0);
                        }
                    }
                } else {
                    done = true;
                }
            }

            _mm_lfence();
            if ((DWORD)self->capacity == GetCurrentThreadId()) {
                if ((DWORD)self->lockCount == 1) {
                    self->capacity = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&self->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&self->lockCount);
                }
            }

            if (!done) {
                PtrGuard workerGuard(nullptr);
                if (self->freeStates.size > 0) {
                    RefObj** pool = (RefObj**)self->freeStates.data;
                    RefObj* w = pool[self->freeStates.size - 1];
                    if (w) {
                        _InterlockedIncrement(&w->refCount);
                        workerGuard.p = w;
                    }
                    DetectionState_Reset(workerGuard.p);
                    ReleaseRef(((RefObj**)self->freeStates.data)[self->freeStates.size - 1]);
                    --self->freeStates.size;
                } else {
                    if (MemoryManager_Instance_uiinitFence != 2) {
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    }
                    DetectionState* mem = (DetectionState*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);
                    RefObj* w = mem ? DetectionState_ctor(mem) : nullptr;
                    if (w) {
                        _InterlockedIncrement(&w->refCount);
                        workerGuard.p = w;
                    }
                }

                bool flag = (*(unsigned char*)&ProcessLists_pInstance->runDetection) != 0;
                ActorKnowledge* itemPtr = (ActorKnowledge*)itemGuard.p;

                unsigned int ownerHandle = itemPtr->owner;
                HandleGuard ownerRef;
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&ownerHandle, &ownerRef.p);

                unsigned int targetHandle = itemPtr->target;
                HandleGuard targetRef;
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&targetHandle, &targetRef.p);

                Actor* obj2 = (Actor*)targetRef.p;
                if (itemPtr->_refCount > 1u && ownerRef.p && obj2 && (((Struct_1407c5220_p_2*)ownerRef.p)->formFlags & 0x820) == 0) {
                    if ((obj2->formFlags & 0x820) != 0) {
                        flag = false;
                    } else {
                        unsigned int pos1[6];
                        unsigned int posGlobal[6];
                        TESObjectREFR_GetWorldLocation(ownerRef.p, pos1);
                        TESObjectREFR_GetWorldLocation(g_pPlayer, posGlobal);
                        if (BGSWorldLocation_GetDistanceSquared(pos1, posGlobal) > kFloat_6p710886e7) {
                            flag = false;
                        } else {
                            unsigned int pos2[6];
                            obj2->GetWorldLocation(pos2);
                            if (BGSWorldLocation_GetDistanceSquared(pos1, pos2) > kFloat_6p710886e7) {
                                flag = false;
                            }
                        }
                    }
                } else {
                    flag = false;
                    ((Struct_1407c5220_p*)itemGuard.p)->flags |= 1u;
                }

                RefObj* subObj = (RefObj*)((Struct_1407c5220_p*)itemGuard.p)->unk20;
                if (subObj) {
                    _InterlockedIncrement(&subObj->refCount);
                    obj2 = (Actor*)targetRef.p;
                }
                PtrGuard subGuard(subObj);
                if (subObj) {
                    ActorKnowledge* arr4Ptr = (ActorKnowledge*)&self->retiredStates;
                    IAllocatorFunctor func;
                    func.vftable = vtbl_1417e16e8;
                    func.alloc = arr4Ptr;
                    unsigned int idx = BSTArrayBase_AddUninitialized(&arr4Ptr->owner, &func, arr4Ptr->_refCount, 8);
                    func.vftable = vtbl_1417e1408;
                    if (idx != 0xFFFFFFFFu) {
                        RefObj** dst = *(RefObj***)arr4Ptr;
                        dst[idx] = subObj;
                        _InterlockedIncrement(&subObj->refCount);
                        dst[idx] = subObj;
                        obj2 = (Actor*)targetRef.p;
                    }
                    sub_1407c6760(workerGuard.p, subObj);
                }

                unsigned int detectionLevel = 0xFFFFFC18u;
                bool v72 = false;
                bool v73 = false;
                int v75 = 0;
                NiPoint3 pt;
                pt.x = NiPoint3_ZERO;
                pt.y = g_HighProcessData_ctor_float;
                pt.z = g_HighProcessData_ctor_float_2;

                if (flag) {
                    float f1 = 0.0f;
                    float f2 = 0.0f;
                    float f3 = 0.0f;
                    Actor_CalculateDetectionFormula(ownerRef.p, (char*)obj2, &detectionLevel, &v72, &v73, &v75, &pt, &f1, &f2, &f3);
                }

                float* pFloat = obj2 ? (float*)&obj2->data.location.x : &NiPoint3_ZERO;
                DetectionState_SetState(workerGuard.p, detectionLevel, v72, v73, v75, pFloat, &pt);
                ActorKnowledge_UpdateDetectionState((char*)itemGuard.p, &workerGuard.p->refCount - 2);
                done = (BSPrecisionTimer_GetTimer() - startTime) > maxDuration;
            }
        } while (!done);
        tlsIdx = _tls_index;
    }

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    ScrapHeap* scrapEnd = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
    ScrapHeap_ClearKeepPages((char*)scrapEnd);

    ModuleTlsBlock* tlsBaseEnd = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsIdx];
    tlsBaseEnd->memContext = oldTag;
    return oldTag;
}
