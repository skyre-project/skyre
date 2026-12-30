// ActorKnowledge: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorKnowledge.h
#include "types/NiRefObject.h"
#include "skd_ints.h"
#include "types/DetectionState.h"
#include "types/ActorKnowledge.h"
#include <emmintrin.h>
#include "field_vcall_ref_extra_handle.h"
#include <intrin.h>
#include "types/MemoryManager.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/DetectionListener.h"
#include <stdint.h>
#include "field_vcall_ref_lock_dyn_cast.h"
#include "global_names.h"  // global names

namespace {
// Struct_1407c4340_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407c4340_vftable {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407c4340_vftable) == 0x28, "Struct_1407c4340_vftable layout");
}

// Opaque_1407c4190_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407c4190_result;
extern "C" float DAT_14324430c;
extern "C" float DAT_1420b8ab8[];
extern "C" float DAT_1417f4248;
extern "C" void Actor_SetFloatAtF44IfUnsetAndNotifyProcess(ActorKnowledge* self, unsigned nowBits);  // 1407c4580
extern "C" long long ActorKnowledge_QueueDetectionListenerUpdate(ActorKnowledge* self);  // 1407c4750
extern "C" void AITimeStamp_LoadGame(float* p, BGSLoadGameBuffer* s);  // 140736ff0
extern "C" DetectionState* DetectionState_ctor(DetectionState* p);  // 1407c6510
extern "C" void DetectionState_LoadGame(DetectionState* obj, BGSLoadGameBuffer* s);  // 1407c68d0
extern "C" void Actor_PushNotifyRefLocked(char* self, long long* obj);  // 1407c5ee0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* DAT_143250828;
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
namespace {

struct RefObj {
    Struct_1407c4340_vftable* vftable;
    volatile long refCount;

    __forceinline void AddRef() {
        _InterlockedIncrement(&refCount);
    }

    __forceinline void Release() {
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            ((NiRefObject*)this)->DeleteThis();
        }
    }
};

template <typename T>
struct SmartPtr {
    T* p;
    __forceinline SmartPtr(T* obj) : p(obj) {
        if (p) p->AddRef();
    }
    __forceinline ~SmartPtr() {
        if (p) p->Release();
    }
};

struct TagScope_1407c4340 {
    unsigned* slot;
    unsigned oldVal;
    __forceinline TagScope_1407c4340(unsigned tag) {
        slot = &core1_tlsAllocTag;
        oldVal = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1407c4340() {
        *slot = oldVal;
    }
};

}
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void*, void*);  // 14018ff80
extern "C" unsigned Actor_CalculateFactionFightReaction(void*, void*, int);  // 14069cad0
BSA33_DEFINE_REFG20()
namespace {
// Struct_1407c42d0_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407c42d0_item {
    unsigned char _pad_0[0x8];
    unsigned char _refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of DetectionListener)
};
static_assert(sizeof(Struct_1407c42d0_item) == 0x10, "Struct_1407c42d0_item layout");
}
// Opaque_1407c42d0_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407c42d0_item;
extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
namespace {
struct ArrFunctor {
    void* vtbl;
    void* arr;
};
}

// sub_1407c3eb0  name: ActorKnowledge::RequestDetectionState  // src: FO4_PDB (?RequestDetectionState@ActorKnowledge@@QEAAPEAVDetectionState@@W4DETECTION_PRIORITY@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.6, gap 8.3)
// sub_1407c3eb0 -- if the tracked target (+0x20) is unset or its age (now - target->+0x38) exceeds the per-kind
// limits (DAT_1420b8ab8[kind] = {soft, hard}), notify sub_1407c4580(this, now); a hard overrun also clears the
// returned target. Applies only while this->+0x44 holds the "unset" sentinel (-FLT_MAX).
DetectionState* ActorKnowledge::GetValidDetectionTarget(int kind /* src: GUESS (medium) */) {
    SKD_FN(1407c3eb0);
    DetectionState* target = this->detectionState;  // src: GUESS (medium) tracked target at +0x20
    float now = AITimer_fTimer;  // src: GUESS (high) comment names it "now"
    if (target) {
        if (kFloat_NegMax != this->detectionQueuedTimeStamp.timeStamp) return target;
        float d = now - target->detectionRunTimeStamp;  // src: GUESS (medium) target age
        if (d > fPriorityThresholds[(long long)kind * 2 + 1]) {
            target = 0;
            Actor_SetFloatAtF44IfUnsetAndNotifyProcess(this, _mm_cvtsi128_si32(_mm_castps_si128(_mm_set_ss(now))));
            return target;  // src: GUESS (low)
        }
        if (!(d > fPriorityThresholds[(long long)kind * 2])) return target;
    }
    Actor_SetFloatAtF44IfUnsetAndNotifyProcess(this, _mm_cvtsi128_si32(_mm_castps_si128(_mm_set_ss(now))));
    return target;  // src: GUESS (low)
}

// sub_1407c3fc0  name: ActorKnowledge::UpdateDetectionState  // src: FO4_PDB (?UpdateDetectionState@ActorKnowledge@@QEAAXPEAVDetectionState@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.9, gap 6.6)
long long ActorKnowledge::SetDetectionState(volatile long* newState /* src: GUESS (medium) */) {
    SKD_FN(1407c3fc0);
    DetectionState* oldState = this->detectionState;  // src: GUESS (high)
    s64 prevRefCount = 0;  // src: GUESS (medium) old count, then DeleteThis's result
    if (((volatile long*)oldState) != newState) {
        if (newState)
            _InterlockedIncrement(newState + 2);
        *(volatile long**)&this->detectionState = newState;
        if (oldState) {
            prevRefCount = _InterlockedExchangeAdd((volatile long*)&oldState->_refCount, -1);
            if ((int)prevRefCount == 1)
                prevRefCount = ((long long (*)(volatile long*))(*(const DetectionState_vtbl**)(oldState))->DeleteThis)((volatile long*)oldState);
        }
    }
    this->detectionQueuedTimeStamp.timeStamp = kFloat_NegMax;
    if ((int)this->listeners.size != 0)
        return ActorKnowledge_QueueDetectionListenerUpdate(this);
    return prevRefCount;  // src: GUESS (low)
}

// sub_1407c4030  name: ActorKnowledge::SetDetectionState  // src: LE_MAP (?SetDetectionState@ActorKnowledge@@QAEXPAVDetectionState@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407c4030 -- NiPointer-style setter for the field at +0x20: swap in the new object (add-ref new, release
// old); if the array count at +0x38 is non-zero, tail-call the refresh routine sub_1407c4750(this).
void ActorKnowledge::SetDetectionState(long long* newObj /* src: GUESS (medium) */) {
    SKD_FN(1407c4030);
    DetectionState* oldObj = this->detectionState;  // src: GUESS (medium)
    if ((long long*)oldObj != newObj) {
        // add-ref the new object (refcount sits at +8)
        if (newObj != 0) _InterlockedIncrement((volatile long*)&((NiRefObject*)newObj)->_refCount);
        *(long long**)&this->detectionState = newObj;
        if (oldObj != 0) {
            // release the old object; delete it when the count drops to zero
            if (_InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
                oldObj->DeleteThis();
        }
    }
    if ((int)this->listeners.size != 0) {
        ActorKnowledge_QueueDetectionListenerUpdate(this);
        return;
    }
}

// sub_1407c4190  name: ActorKnowledge::LoadGame  // src: LE_MAP (?LoadGame@ActorKnowledge@@QAEXPAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Stream-deserialize: reads header fields, conditionally swaps refcounted ptr at +0x20, dispatches if +0x44 != -FLT_MAX.
void* ActorKnowledge::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (high) */) {
    SKD_FN(1407c4190);
    Opaque_1407c4190_result* result;
    unsigned char hasDetectionState;  // src: GUESS (medium)
    unsigned int negmax_bits = 0xFF7FFFFFu;  // src: GUESS (low)
    float negmax = *(float*)&negmax_bits;  // src: GUESS (low)

    stream->LoadFormID_140442b40(&this->owner);
    stream->LoadFormID_140442b40(&this->target);
    stream->LoadDataEndian(&this->flags, 4u);
    AITimeStamp_LoadGame((float*)&this->detectionQueuedTimeStamp, stream);
    hasDetectionState = 0;
    stream->LoadDataEndian(&hasDetectionState, 1u);
    if (hasDetectionState) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        DetectionState* newState = (DetectionState*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, 0);  // src: GUESS (medium)
        if (newState)
            newState = DetectionState_ctor(newState);
        DetectionState* oldState = this->detectionState;  // src: GUESS (medium)
        if (((volatile long*)oldState) != (volatile long*)newState) {
            if (newState)
                _InterlockedIncrement((long*)&newState->_refCount);
            this->detectionState = newState;
            if (oldState && _InterlockedExchangeAdd((long*)&oldState->_refCount, -1) == 1)
                oldState->DeleteThis();
        }
        DetectionState_LoadGame(this->detectionState, stream);
    }
    if (this->detectionQueuedTimeStamp.timeStamp != negmax)
        Actor_PushNotifyRefLocked(pDetectionManager, (long long*)this);
    return result;
}

// sub_1407c4340  name: ActorKnowledge::UpdateDetectionListeners  // src: LE_MAP (?UpdateDetectionListeners@ActorKnowledge@@IAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407c4340: processes and prunes refcounted callback array, then updates timer
void ActorKnowledge::UpdateDetectionListeners() {
    SKD_FN(1407c4340);
    if (this->listeners.size == 0) {
        return;
    }

    TagScope_1407c4340 tagGuard(0x73);
    int maxRes = 0;

    SmartPtr<RefObj> selfGuard((RefObj*)this);

    RefObj** it = (this->listeners.size != 0) ? (RefObj**)this->listeners.data : nullptr;
    // flags bit 0 forces removal of every listener regardless of its result
    bool flag = (*(unsigned char*)&this->flags & 1) != 0;

    for (;;) {
        unsigned int count = this->listeners.size;
        RefObj** end = count ? ((RefObj**)this->listeners.data + count) : nullptr;
        if (it == end) {
            break;
        }

        DetectionListener* item = (DetectionListener*)*it;
        SmartPtr<RefObj> itemGuard(((RefObj*)item));

        int res = item->DetectionUpdated(this);
        if (res == 0 || flag) {
            item->DetectionListenerRemoved(this);
            RefObj** base = (RefObj**)this->listeners.data;
            int idx = it - base;
            unsigned int newCount;
            if (this->listeners.size == 1) {
                newCount = 1;
                if (base) {
                    RefObj* first = *base;
                    if (first) {
                        first->Release();
                    }
                    this->listeners.size = 0;
                    newCount = 0;
                }
            } else {
                RefObj* elem = base[(unsigned int)idx];
                if (elem) {
                    elem->Release();
                }
                BSTArrayBase_MoveItems(&this->listeners.size, (char*)this->listeners.data, idx, idx + 1, this->listeners.size - idx - 1, 8);
                newCount = --(this->listeners.size);
            }
            if (newCount) {
                it = (RefObj**)this->listeners.data + (unsigned int)idx;
            } else {
                it = nullptr;
            }
        } else {
            if (res > maxRes) {
                maxRes = res;
            }
            ++it;
        }
    }

    if (maxRes != 0) {
        float val = fPriorityThresholds[maxRes * 2] + AITimer_fTimer;
        Actor_SetFloatAtF44IfUnsetAndNotifyProcess(this, *(unsigned int*)&val);
    }
}

// sub_1407c4680  name: ActorKnowledge::CalculateFightReaction  // src: FO4_PDB (?CalculateFightReaction@ActorKnowledge@@IEAA?AW4FIGHT_REACTION@@XZ, matched within its source file (tools: small pool), confidence: medium: score 20.3, gap 14.3)
// sub_1407c4680 -- resolve the pair of handles at this+0x10 / this+0x14 and store sub_14069cad0(a, b, 0) in this+0x18
// (zeroed first); both fetched refs are released.  Returns the stored value.
unsigned ActorKnowledge::CalculateFightReaction() {
    SKD_FN(1407c4680);
    this->factionFightReaction = 0;
    RefG20 firstRef;  // src: GUESS (medium)
    firstRef.p = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->owner, &firstRef.p);
    if (firstRef.p != 0) {
        RefG20 secondRef;  // src: GUESS (medium)
        secondRef.p = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->target, &secondRef.p);
        this->factionFightReaction = Actor_CalculateFactionFightReaction(firstRef.p, secondRef.p, 0);
    }
    return this->factionFightReaction;
}

// sub_1407c42d0  name: ActorKnowledge::ForceAddDetectionListener  // src: FO4_PDB (?ForceAddDetectionListener@ActorKnowledge@@QEAAXPEAVDetectionListener@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.3, 3.5 above the next one)
// sub_1407c42d0: BSTArray insert of refcounted a2 at index from sub_140ce0a20; returns data ptr or index
long long ActorKnowledge::ForceAddDetectionListener(void* item__p) {
    SKD_FN(1407c42d0);
    Opaque_1407c42d0_item* item /* src: GUESS (medium) */ = (Opaque_1407c42d0_item*)item__p;
    try {
        ArrFunctor arrFunctor;  // src: GUESS (medium)
        arrFunctor.vtbl = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        arrFunctor.arr = &this->listeners;
        // allocator returns the insert index, or 0xFFFFFFFF on failure
        unsigned insertIndex = BSTArrayBase_AddUninitialized(&this->listeners.size, (IAllocatorFunctor*)&arrFunctor,  // src: GUESS (low)
                                                             this->listeners.capacity, 8);
        long long result = insertIndex;  // src: GUESS (medium)
        if (insertIndex != 0xFFFFFFFFu) {
            u64 slot = insertIndex;  // src: GUESS (medium)
            void** arrData = (void**)this->listeners.data;  // src: GUESS (medium)
            result = (long long)arrData;
            arrData[slot] = item;
            // take a reference on the stored object (refcount at +8)
            if (item)
                _InterlockedIncrement((volatile long*)((Struct_1407c42d0_item*)item)->_refCount);
        }
        return result;
    } catch (...) {
        throw;
    }
}
