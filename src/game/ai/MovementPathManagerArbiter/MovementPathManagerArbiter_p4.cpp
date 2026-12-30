// MovementPathManagerArbiter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementPathManagerArbiter.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with MovementPathManagerArbiter.cpp.
#include "types/IMovementQueryPathFollowing.h"
#include "types/IMovementPathManagerAgent.h"
#include "types/IMovementMessageInterface.h"
#include "polymorphic_object.h"
#include "types/PathingRequest.h"
#include "types/MovementControllerNPC.h"
#include "types/MovementPathManagerArbiter.h"
#include <intrin.h>
#include <stdint.h>
#include "types/MemoryManager.h"
#include "types/MovementPathManagerNullTracker.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411d4650_ptr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411d4650_ptr {
    unsigned char _pad_0[0xA8];
    signed char unkA8;  // A8
};
}

namespace {
// Struct_1411d4a80_v15: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411d4a80_v15 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411d4a80_v15) == 0x10, "Struct_1411d4a80_v15 layout");
}

namespace {
// Struct_1411d4a80_msg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d4a80_msg {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411d4a80_msg) == 0xC, "Struct_1411d4a80_msg layout");
}

// Opaque_1411d4650_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411d4650_arg;
extern "C" char DAT_143350950[];
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" char* MovementAvoidBoxResult_Init(char* obj /* src: GUESS (low) */);  // 1411f29d0
extern "C" bool BSActorPathingMessageQueue_TryPop(char* obj /* src: GUESS (low) */, void* out /* src: GUESS (low) */);  // 1411f2cc0
extern "C" void MovementPathManagerArbiter_ClearPath(MovementPathManagerArbiter* arbiter /* src: GUESS (low) */, char flag /* src: GUESS (low) */);  // 1411d50c0
extern "C" void BSPathingSolution_dtor(char* self);  // 1411d7300
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void MovementPathManagerArbiter_UpdateProcessingPath(MovementPathManagerArbiter* arbiter /* src: GUESS (low) */, void* arg /* src: GUESS (low) */);  // 1411d4880
namespace {
struct SpinLockGuard {
    char* lock;
    __forceinline SpinLockGuard(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite((volatile unsigned long*)l);
    }
    __forceinline ~SpinLockGuard() {
        if (lock) {
            BSReadWriteLock_UnlockForWrite(lock);
        }
    }
};

struct PathRequest {
    int state;
    int pad;
    volatile long* ptr;
    __forceinline PathRequest() {
        MovementAvoidBoxResult_Init((char*)this);
    }
    __forceinline ~PathRequest() {
        volatile long* p = ptr;
        if (p && _InterlockedExchangeAdd(p, -1) == 1) {
            BSPathingSolution_dtor((char*)p);
            operator_delete_sized((void*)p, 0xB0);
        }
    }
};
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void MovementMessagePathEvent_ctor(void* self, void* arg);  // 141236e50
extern "C" char DAT_141abee20[];
extern "C" char DAT_143350a40[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

// sub_1411d4650  name: MovementPathManagerArbiter::Update  // src: GUESS (confidence: medium) (takes the spinlock at +0x68, dispatches on state unk48 1: pending request, 2: interface checks, then)
// Updates pathing state and processes pending requests for MovementPathManagerArbiter.
void MovementPathManagerArbiter::Update_1411d4650(Opaque_1411d4650_arg* arg /* src: GUESS (medium) */) {
    SKD_FN(1411d4650);
    SpinLockGuard guard((char*)&this->lock);

    if (this->state == 1) {
        PathRequest req;
        if (BSActorPathingMessageQueue_TryPop((char*)this->messageQueue, &req)) {
            if (req.state == 0) {
                this->SetCurrentPath(&req.ptr);
            } else {
                PathingRequest* unk50Obj = this->request;  // src: GUESS (medium)
                if ((*(uint8_t*)&unk50Obj->searchParameters.flags & 1) != 0 &&
                    ((Struct_1411d4650_ptr*)req.ptr)->unkA8 != 0 &&
                    *((uint32_t*)req.ptr + 0x20) >= 2u) {
                    this->SetCurrentPath(&req.ptr);
                } else {
                    MovementPathManagerArbiter_ClearPath(this, 1);
                }
            }
        }
    }

    if (this->state == 2) {
        MovementControllerNPC* mgr = this->registerInterface;  // src: GUESS (medium)
        char* iface = ((char* (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(mgr))->GetInterface_3)(mgr, IMovementQueryPathFollowing_TypeString);  // src: GUESS (medium)
        if (iface) {
            if (((bool (*)(void*))(*(const IMovementQueryPathFollowing_vtbl**)iface)->QLastGoalReached)(iface)) {
                this->CompletePath();
            } else if (((bool (*)(void*))(*(const IMovementQueryPathFollowing_vtbl**)iface)->QLastPathInterrupted)(iface)) {
                MovementPathManagerArbiter_ClearPath(this, 1);
            }
        }
        if (this->state == 2) {
            MovementPathManagerArbiter_UpdateProcessingPath(this, arg);
        }
    }
}

// sub_1411d4a80  name: MovementPathManagerArbiter::SetCurrentPath  // src: FO4_PDB (order: between 1411d45f0 and 1411d59a0; position, no other candidate close, 1 direct neighbour paired; FO4 size 477, here 419)
// locals: src: GUESS (confidence: low) (named from their use)
long long MovementPathManagerArbiter::SetCurrentPath(volatile long** pathRef /* src: GUESS (medium) */) {
    SKD_FN(1411d4a80);
    volatile long* newRef = *pathRef;  // src: GUESS (medium)
    volatile long* oldRef = (volatile long*)this->path;  // src: GUESS (medium)
    long long ret;  // src: GUESS (low)
    if (newRef != oldRef) {
        if (newRef)
            _InterlockedIncrement(newRef);
        *(volatile long**)&this->path = newRef;
        if (oldRef && _InterlockedExchangeAdd(oldRef, -1) == 1) {
            BSPathingSolution_dtor((char*)oldRef);
            operator_delete_sized((void*)oldRef, 0xb0);
        }
    }
    MovementPathManagerNullTracker* nullTracker = this->dataTracker;  // src: GUESS (medium)
    ((void (*)(void*, char*, volatile long**))(*(MovementPathManagerNullTracker_vtbl**)(nullTracker))->TrackPathingRequestResult)(nullTracker, (char*)&this->request, pathRef);
    this->state = 2;
    unsigned n = this->agentsA.size;
    ret = n;
    if (n) {
        unsigned long long off = 0;  // src: GUESS (medium)
        unsigned cnt = n;  // src: GUESS (medium)
        do {
            char* child = *(char**)((char*)(*(void**)&this->agentsA) + off);  // src: GUESS (medium)
            ret = ((long long (*)(void*, char*, char*))(*(const IMovementPathManagerAgent_vtbl**)child)->SetNewPath)(child, (char*)&this->request, (char*)&this->path);
            off += 8;
            --cnt;
        } while (cnt);
    }
    MovementControllerNPC* controller = this->registerInterface;  // src: GUESS (medium)
    if (controller) {
        ret = ((long long (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(controller))->GetInterface_3)(controller, IMovementMessageInterface_TypeString);
        char* driver = (char*)ret;  // src: GUESS (low)
        if (driver) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            volatile Struct_1411d4a80_msg* msg = (Struct_1411d4a80_msg*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
            // splitlocal_fix: retail stack record rsp+0x60..0x70 {postRef +0x0, msgSlot +0x8} as ONE object (were separate locals)
            alignas(16) unsigned char slf_v15[0x0 + 0x10];  // src: GUESS (low)
            using slf_v15_t0 = volatile long*;
            slf_v15_t0& postRef = *reinterpret_cast<slf_v15_t0*>(slf_v15 + 0x0 + 0x0);  // src: GUESS (low)
            static_assert(sizeof(slf_v15_t0) <= 0x8, "splitlocal_fix: postRef overruns its retail slot");
            using slf_v15_t1 = volatile long*;
            slf_v15_t1& msgSlot = *reinterpret_cast<slf_v15_t1*>(slf_v15 + 0x0 + 0x8);  // src: GUESS (low)
            static_assert(sizeof(slf_v15_t1) <= 0x8, "splitlocal_fix: msgSlot overruns its retail slot");
            msgSlot = &msg->unk00;
            if (msg) {
                MovementMessagePathEvent_ctor((void*)msg, &this->request);
                *(void**)msg = MovementMessageNewPath_vftable;
            } else {
                msg = nullptr;
            }
            msgSlot = &msg->unk00;
            if (msg)
                _InterlockedIncrement((volatile long*)&msg->refCount);
            postRef = &msg->unk00;
            if (msg)
                _InterlockedIncrement((volatile long*)&msg->refCount);
            ret = ((long long (*)(void*, volatile long**))(*(const IMovementMessageInterface_vtbl**)driver)->PostMessage)(driver, &postRef);
            volatile long* sent = postRef;  // src: GUESS (low)
            if (postRef) {
                ret = _InterlockedExchangeAdd((volatile long*)((Struct_1411d4a80_v15*)postRef)->refCount, -1);
                if ((int)ret == 1)
                    ((PolymorphicObject*)sent)->DeletingDtor(1);
            }
            if (msg) {
                if (_InterlockedExchangeAdd((volatile long*)&msg->refCount, -1) == 1)
                    return (long long)((PolymorphicObject*)msg)->DeletingDtor(1);
            }
        }
    }
    return ret;  // src: GUESS (low)
}
