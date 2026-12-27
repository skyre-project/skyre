// BSTCommonMessageQueue: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTCommonMessageQueue.h
#include "types/BSTCommonStaticMessageQueue.h"
#include "types/BSTCommonMessageQueue.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_14190ac58[];
extern "C" char DAT_1419140a8[];
extern "C" char DAT_1419914f0[];
extern "C" char DAT_141a057b0[];
extern "C" char DAT_141a99f18[];
extern "C" char DAT_141ac1130[];
namespace {
__forceinline bool TryAcq(volatile long* l) {
    bool ok = _InterlockedCompareExchange(l, 1, 0) == 0;
    return ok;
}
}
extern "C" char DAT_141b29888[];
extern "C" char DAT_141b29938[];

// The lock word at +0x08 lets one thread at a time into the virtual call.
static __forceinline bool TryLockQueue(BSTCommonMessageQueue* queue) {
    return _InterlockedCompareExchange((volatile long*)&queue->lock, 1, 0) == 0;
}
static __forceinline void UnlockQueue(BSTCommonMessageQueue* queue) {
    _InterlockedCompareExchange((volatile long*)&queue->lock, 0, 1);
}

// sub_14062dca0  name: BSTCommonMessageQueue::~BSTCommonMessageQueue  // src: GUESS (confidence: medium) (sets vtable, then frees 0x10-byte object when flags bit 0 set; deleting-dtor pattern)
BSTCommonMessageQueue* BSTCommonMessageQueue::DeletingDtor_Request(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14062dca0);
    *((void**)this) = BSTMessageQueue_saveload_Request_BSTSmartPointerIntrusiveRefCount_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10u);
    return this;  // src: GUESS (low)
}

// sub_14062f770  name: BSTCommonMessageQueue<BSTSmartPointer<bgs::saveload::Request,BSTSmartPointerIntrusiveRefCount> >::Pop  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x3 of BSTMessageQueue<BSTSmartPointer<bgs::saveload::Request,BSTSmartPointerIntrusiveRefCount> >; the name our header has for it from CommonLib)
// body: MUDCRAB (unmapped/support/Guarded62f770.cpp)
bool BSTCommonMessageQueue::Pop_Request(void* out) {
    SKD_FN(14062f770);  // out (rdx) passes through to PopInternal: retail never loads rdx
    bool locked = false;
    while (!locked)
        locked = TryLockQueue(this);
    _mm_mfence();
    bool result = this->PopInternal(out);
    _mm_mfence();
    UnlockQueue(this);
    return result;
}

// sub_14062f7c0  name: BSTCommonMessageQueue<BSTSmartPointer<bgs::saveload::Request,BSTSmartPointerIntrusiveRefCount> >::Push  // src: GUESS (confidence: medium) (by vtable slot: slot 0x1 of BSTMessageQueue<BSTSmartPointer<bgs::saveload::Request,BSTSmartPointerIntrusiveRefCount> >; the other instances of BSTCommonMessageQueue have it in this slot in LE, all with 7 slots)
// sub_14062f7c0: spin-lock acquire on this+8, call vtable[+0x28](this) under mfence, release, return its bool result.
// body: MUDCRAB (unmapped/support/Guarded62f7c0.cpp)
bool BSTCommonMessageQueue::ProcessMessage(void* msg /* src: GUESS (medium) */) {
    SKD_FN(14062f7c0);  // the message (rdx) passes through to the vfunc: retail never loads rdx
    bool locked = false;
    while (!locked)
        locked = TryLockQueue(this);
    _mm_mfence();
    bool result = this->PushInternal(msg);
    _mm_mfence();
    UnlockQueue(this);
    return result;
}

// sub_1406308e0  name: BSTCommonMessageQueue<BSTSmartPointer<bgs::saveload::Request,BSTSmartPointerIntrusiveRefCount> >::TryPop  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x4 of BSTMessageQueue<BSTSmartPointer<bgs::saveload::Request,BSTSmartPointerIntrusiveRefCount> >; the name our header has for it from CommonLib)
// body: MUDCRAB (unmapped/support/Guarded6308e0.cpp)
bool BSTCommonMessageQueue::TryPop_Request(void* msg /* src: GUESS (medium) */) {
    SKD_FN(1406308e0);  // msg (rdx) passes through to the vfunc: retail never loads rdx
    bool result = false;
    bool locked = TryLockQueue(this);
    if (locked) {
        _mm_mfence();
        result = this->PopInternal(msg);
        _mm_mfence();
        UnlockQueue(this);
    }
    return result;
}

// sub_140630940  name: BSTCommonMessageQueue<BSTSmartPointer<bgs::saveload::Request,BSTSmartPointerIntrusiveRefCount> >::TryPush  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x2 of BSTMessageQueue<BSTSmartPointer<bgs::saveload::Request,BSTSmartPointerIntrusiveRefCount> >; the name our header has for it from CommonLib)
// sub_140630940: CAS-guarded reentrancy flag around virtual call vtbl[0x28]; returns its char result or 0 if already held.
namespace {

// Takes the queue's lock word (this+8) when it is free; false if it is already held.
inline bool TryLock_140630940(BSTCommonMessageQueue* queue) {
    return _InterlockedCompareExchange((volatile long*)&queue->lock, 1, 0) == 0;
}

// Frees the lock word again, only if it is still held.
inline void Unlock_140630940(BSTCommonMessageQueue* queue) {
    _InterlockedCompareExchange((volatile long*)&queue->lock, 0, 1);
}

}  // namespace

// body: MUDCRAB (unmapped/support/Guarded630940.cpp)
bool BSTCommonMessageQueue::TryPush_Request(void* msg) {
    SKD_FN(140630940);  // msg (rdx) passes through to the vfunc: retail never loads rdx
    bool result = false;  // src: GUESS (medium)
    bool locked = TryLock_140630940(this);
    if (locked) {
        // full memory barrier: the call sees every write made before the lock was taken
        _mm_mfence();
        result = this->PushInternal(msg);
        // full memory barrier: the call's writes are visible before the lock is released
        _mm_mfence();
        Unlock_140630940(this);
    }
    return result;
}

// sub_140661aa0  name: BSTCommonMessageQueue<BSPackedTask>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTCommonMessageQueue@UBSPackedTask@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTCommonMessageQueue@UBSPackedTask@@)
// BSTMessageQueue<BSPackedTask> scalar deleting destructor (vtable store, sized free if flags&1).
BSTCommonMessageQueue* BSTCommonMessageQueue::DeletingDtor_BSPackedTask(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140661aa0);
    // Install this class's vtable before the optional free.
    *(void**)this = BSTMessageQueue_BSPackedTask_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_140662c30  name: BSTCommonMessageQueue<BSPackedTask>::Pop  // src: FO4_PDB (BSTCommonMessageQueue<BSPackedTask>::Pop, vtable sim 0.96)
// Spin-lock acquire, virtual call at vtbl+0x30 under mfence, release; returns byte result.
// body: MUDCRAB (unmapped/support/Guarded662c30.cpp)
bool BSTCommonMessageQueue::Pop_BSPackedTask(void* out /* src: GUESS (medium) */) {
    SKD_FN(140662c30);
    bool locked = false;
    while (!locked)
        locked = TryLockQueue(this);
    _mm_mfence();
    bool result = this->PopInternal(out);
    _mm_mfence();
    UnlockQueue(this);
    return result;
}

// sub_140662d30  name: BSTCommonMessageQueue<BSPackedTask>::Push  // src: FO4_PDB (BSTCommonMessageQueue<BSPackedTask>::Push, vtable sim 0.96)
// body: MUDCRAB (unmapped/support/Guarded662d30.cpp)
bool BSTCommonMessageQueue::Push_BSPackedTask(void* msg /* src: GUESS (medium) */) {
    SKD_FN(140662d30);  // the message (rdx) passes through to the vfunc: retail never loads rdx
    bool locked = false;
    while (!locked)
        locked = TryLockQueue(this);
    _mm_mfence();
    bool result = this->PushInternal(msg);
    _mm_mfence();
    UnlockQueue(this);
    return result;
}

// sub_1406642b0  name: BSTCommonMessageQueue<BSPackedTask>::TryPop  // src: FO4_PDB (BSTCommonMessageQueue<BSPackedTask>::TryPop, vtable sim 0.96)
// sub_1406642b0: acquire flag at +8 via CAS, call vtbl[+0x30] under mfence, release flag, return result
// body: MUDCRAB (unmapped/support/Guarded6642b0.cpp)
bool BSTCommonMessageQueue::TryPop_BSPackedTask(void* msg) {
    SKD_FN(1406642b0);
    bool result = false;
    bool locked = TryLockQueue(this);
    if (locked) {
        _mm_mfence();
        result = this->PopInternal(msg);
        _mm_mfence();
        UnlockQueue(this);
    }
    return result;
}

// sub_140664310  name: BSTCommonMessageQueue<BSPackedTask>::TryPush  // src: FO4_PDB (BSTCommonMessageQueue<BSPackedTask>::TryPush, vtable sim 0.96)
// Try-lock guarded virtual call at vtable slot 0x28; returns 0 if the lock at +8 is already held.
// body: MUDCRAB (unmapped/support/Guarded664310.cpp)
bool BSTCommonMessageQueue::TryPush_BSPackedTask(void* msg /* src: GUESS (medium) */) {
    SKD_FN(140664310);  // msg (rdx) passes through to the vfunc: retail never loads rdx
    bool result = false;
    bool locked = TryLockQueue(this);
    if (locked) {
        _mm_mfence();
        result = this->PushInternal(msg);
        _mm_mfence();
        UnlockQueue(this);
    }
    return result;
}

// sub_1409efa20  name: BSTCommonMessageQueue<BSTSmartPointer<SkyrimScript::DelayFunctor,BSTSmartPointerIntrusiveRefCount> >::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTCommonMessageQueue@V?$BSTSmartPointer@VDelayFunctor@SkyrimScript@@UBSTSmartPointerIntrusiveRefCount@@@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTCommonMessageQueue@V?$BSTSmartPointer@VDelayFunctor@SkyrimScript@@UBSTSmartPointerIntrusiveRefCount@@@@)
// sub_1409efa20: BSTMessageQueue<DelayFunctor> scalar deleting dtor (vftable store, optional sized free of 0x10 bytes)
BSTCommonMessageQueue* BSTCommonMessageQueue::DeletingDtor_DelayFunctor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409efa20);
    *((void**)this) = BSTMessageQueue_SkyrimScript_DelayFunctor_BSTSmartPointerIntrusiveRefCount_vftable;
    // bit 0 of flags requests freeing the object (scalar deleting dtor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1409f1b90  name: BSTCommonMessageQueue<BSTSmartPointer<SkyrimScript::DelayFunctor,BSTSmartPointerIntrusiveRefCount> >::Pop  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of BSTMessageQueue<BSTSmartPointer<SkyrimScript::DelayFunctor,BSTSmartPointerIntrusiveRefCount> >; the LE vtable of the class has the same number of slots and this function there)
// sub_1409f1b90: spin-acquires the lock dword at +8 (CAS 0->1), calls vfunc +0x30 (PopInternal) under mfence, releases the
// lock, returns its byte result. The second argument (rdx) reaches the vfunc untouched (retail never writes rdx before the
// call; slot 3 of vtable 141991520, PopInternal 1409f12c0 reads rdx).
// body: MUDCRAB (unmapped/support/Guarded9f1b90.cpp)
bool BSTCommonMessageQueue::Pop_DelayFunctor(void* obj /* src: GUESS (medium) */) {
    SKD_FN(1409f1b90);
    bool locked = false;
    while (!locked)
        locked = TryLockQueue(this);
    _mm_mfence();
    bool result = this->PopInternal(obj);
    _mm_mfence();
    UnlockQueue(this);
    return result;
}

// sub_1409f1be0  name: BSTCommonMessageQueue<BSTSmartPointer<SkyrimScript::DelayFunctor,BSTSmartPointerIntrusiveRefCount> >::Push  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTMessageQueue<BSTSmartPointer<SkyrimScript::DelayFunctor,BSTSmartPointerIntrusiveRefCount> >; the LE vtable of the same class and base has the same number of slots (7) and this function there)
// sub_1409f1be0: acquire spin lock at +8, call vtable[+0x28] on self under the lock, release, return byte.
// body: MUDCRAB (unmapped/support/Guarded9f1be0.cpp)
bool BSTCommonMessageQueue::Push_DelayFunctor(void* msg /* src: GUESS (low) */) {
    SKD_FN(1409f1be0);  // msg (rdx) passes through to the vfunc: retail never loads rdx
    bool locked = false;
    while (!locked)
        locked = TryLockQueue(this);
    _mm_mfence();
    bool result = this->PushInternal(msg);
    _mm_mfence();
    UnlockQueue(this);
    return result;
}

namespace {
// takes the queue's busy flag if it is free
inline bool TryLock_1409f7670(volatile long* lock) {
    return _InterlockedCompareExchange(lock, 1, 0) == 0;
}
}

// sub_1409f7670  name: BSTCommonMessageQueue<BSTSmartPointer<SkyrimScript::DelayFunctor,BSTSmartPointerIntrusiveRefCount> >::TryPop  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of BSTMessageQueue<BSTSmartPointer<SkyrimScript::DelayFunctor,BSTSmartPointerIntrusiveRefCount> >; the LE vtable of the same class and base has the same number of slots (7) and this function there)
// body: MUDCRAB (unmapped/support/Guarded9f7670.cpp)
bool BSTCommonMessageQueue::TryPop_DelayFunctor(void* msg /* src: GUESS (medium) */) {
    SKD_FN(1409f7670);  // msg (rdx) passes through to the vfunc: retail never loads rdx
    bool result = false;
    bool locked = TryLock_1409f7670((volatile long*)&this->lock);
    if (locked) {
        // full memory barrier: the call sees every write made before the lock was taken
        _mm_mfence();
        result = this->PopInternal(msg);  // src: GUESS (medium)
        // full memory barrier: the call's writes are visible before the lock is released
        _mm_mfence();
        _InterlockedCompareExchange((volatile long*)&this->lock, 0, 1);
    }
    return result;
}

// sub_1409f76d0  name: BSTCommonMessageQueue<BSTSmartPointer<SkyrimScript::DelayFunctor,BSTSmartPointerIntrusiveRefCount> >::TryPush  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of BSTMessageQueue<BSTSmartPointer<SkyrimScript::DelayFunctor,BSTSmartPointerIntrusiveRefCount> >; the LE vtable of the class has the same number of slots and this function there)
namespace {
// lock word at +8 of the queue: CAS 0 -> 1, true when this caller took it
__forceinline bool TryLock_1409f76d0(BSTCommonMessageQueue* queue) {
    return _InterlockedCompareExchange((volatile long*)&queue->lock, 1, 0) == 0;
}
// lock word at +8 of the queue: CAS 1 -> 0, frees it only if it is still set
__forceinline void Unlock_1409f76d0(BSTCommonMessageQueue* queue) {
    _InterlockedCompareExchange((volatile long*)&queue->lock, 0, 1);
}
}  // namespace

// body: MUDCRAB (unmapped/support/Guarded9f76d0.cpp)
bool BSTCommonMessageQueue::TryPush_DelayFunctor(void* msg /* src: GUESS (medium) */) {
    SKD_FN(1409f76d0);  // the message (rdx) passes through to the vfunc: retail never loads rdx
    bool result = false;  // src: GUESS (high)
    bool locked = TryLock_1409f76d0(this);
    if (locked) {
        // full memory barrier: the call sees every write made before the lock was taken
        _mm_mfence();
        result = this->PushInternal(msg);
        // full memory barrier: the call's writes are visible before the lock is released
        _mm_mfence();
        Unlock_1409f76d0(this);
    }
    return result;
}

// sub_140bc3ba0  name: BSTCommonMessageQueue<BSTSmartPointer<BSAnimationGraphManager,BSTSmartPointerIntrusiveRefCount> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTMessageQueue<BSTSmartPointer<BSAnimationGraphManager,BSTSmartPointerIntrusiveRefCount> >; the LE vtable of the class has the same number of slots and this function there)
BSTCommonMessageQueue* BSTCommonMessageQueue::DeletingDtor_BSAnimationGraphManager(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140bc3ba0);
    *(void**)this = BSTMessageQueue_BSTSmartPointer_BSAnimationGraphManager_BSTSmartPointerIntrusiveRe_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

namespace {
// takes the queue's lock word (0 -> 1); true when this caller got it
bool TryLock_140bc3f10(BSTCommonMessageQueue* queue) {
    return _InterlockedCompareExchange((volatile long*)&queue->lock, 1, 0) == 0;
}
// frees the queue's lock word (1 -> 0) if it is still set
void Unlock_140bc3f10(BSTCommonMessageQueue* queue) {
    _InterlockedCompareExchange((volatile long*)&queue->lock, 0, 1);
}
}

// sub_140bc3f10  name: BSTCommonMessageQueue<BSTSmartPointer<BSAnimationGraphManager,BSTSmartPointerIntrusiveRefCount> >::Pop  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of BSTMessageQueue<BSTSmartPointer<BSAnimationGraphManager,BSTSmartPointerIntrusiveRefCount> >; the LE vtable of the class has the same number of slots and this function there)
// body: MUDCRAB (unmapped/support/Guardedbc3f10.cpp)
bool BSTCommonMessageQueue::Pop_BSAnimationGraphManager(void* msg /* src: GUESS (medium) */) {
    SKD_FN(140bc3f10);
    // wait for the lock, then pop through the virtual slot while holding it; msg (rdx) is passed through untouched
    bool locked = false;
    while (!locked) {
        locked = TryLock_140bc3f10(this);
    }
    _mm_mfence();
    bool result = PopInternal(msg);
    _mm_mfence();
    Unlock_140bc3f10(this);
    return result;
}

namespace {
// takes the queue's lock word if it is free (0 -> 1)
bool TryLock_140bc3f60(BSTCommonMessageQueue* queue) {
    return _InterlockedCompareExchange((volatile long*)&queue->lock, 1, 0) == 0;
}
// releases the lock word (1 -> 0)
void Unlock_140bc3f60(BSTCommonMessageQueue* queue) {
    _InterlockedCompareExchange((volatile long*)&queue->lock, 0, 1);
}
}

// sub_140bc3f60  name: BSTCommonMessageQueue<BSTSmartPointer<BSAnimationGraphManager,BSTSmartPointerIntrusiveRefCount> >::Push  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTMessageQueue<BSTSmartPointer<BSAnimationGraphManager,BSTSmartPointerIntrusiveRefCount> >; the LE vtable of the class has the same number of slots and this function there)
// body: MUDCRAB (unmapped/support/Guardedbc3f60.cpp)
bool BSTCommonMessageQueue::Push_BSAnimationGraphManager(void* msg) {
    SKD_FN(140bc3f60);  // the message (rdx) passes through to the vfunc: retail never loads rdx
    bool locked = false;
    while (!locked) {
        locked = TryLock_140bc3f60(this);
    }
    _mm_mfence();
    bool handled = this->PushInternal(msg);  // src: GUESS (low) vfunc result
    _mm_mfence();
    Unlock_140bc3f60(this);
    return handled;
}

namespace {
// TryLock of the queue lock at +8 for 140bc4300: takes the lock word (0 -> 1) only when it is free
__forceinline bool TryLock_140bc4300(BSTCommonMessageQueue* queue) {
    return _InterlockedCompareExchange((volatile long*)&queue->lock, 1, 0) == 0;
}
// Unlock of the queue lock for 140bc4300: frees the lock word (1 -> 0) only if it is still set
__forceinline void Unlock_140bc4300(BSTCommonMessageQueue* queue) {
    _InterlockedCompareExchange((volatile long*)&queue->lock, 0, 1);
}
}

// sub_140bc4300  name: BSTCommonMessageQueue<BSTSmartPointer<BSAnimationGraphManager,BSTSmartPointerIntrusiveRefCount> >::TryPop  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of BSTMessageQueue<BSTSmartPointer<BSAnimationGraphManager,BSTSmartPointerIntrusiveRefCount> >; the LE vtable of the class has the same number of slots and this function there)
// body: MUDCRAB (unmapped/support/Guardedbc4300.cpp)
bool BSTCommonMessageQueue::TryPop_BSAnimationGraphManager(void* msg /* src: GUESS (low) */) {
    SKD_FN(140bc4300);  // msg (rdx) passes through to the vfunc: retail never loads rdx
    bool result = false;
    bool locked = TryLock_140bc4300(this);
    if (locked) {
        // full memory barrier: the call sees every write made before the lock was taken
        _mm_mfence();
        result = this->PopInternal(msg);
        // full memory barrier: the call's writes are visible before the lock is released
        _mm_mfence();
        Unlock_140bc4300(this);
    }
    return result;
}

namespace {
// try-lock on the queue's lock word at +8: takes it only when no other thread holds it
bool TryLock_140bc4360(BSTCommonMessageQueue* queue) {
    return _InterlockedCompareExchange((volatile long*)&queue->lock, 1, 0) == 0;
}
// frees the lock word only if it is still set
void Unlock_140bc4360(BSTCommonMessageQueue* queue) {
    _InterlockedCompareExchange((volatile long*)&queue->lock, 0, 1);
}
}

// sub_140bc4360  name: BSTCommonMessageQueue<BSTSmartPointer<BSAnimationGraphManager,BSTSmartPointerIntrusiveRefCount> >::TryPush  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of BSTMessageQueue<BSTSmartPointer<BSAnimationGraphManager,BSTSmartPointerIntrusiveRefCount> >; the LE vtable of the class has the same number of slots and this function there)
// sub_140bc4360: try-lock at obj+8, call virtual slot 0x28 under lock, unlock; returns its result (0 if lock busy).
// body: MUDCRAB (unmapped/support/Guardedbc4360.cpp)
bool BSTCommonMessageQueue::TryPush_BSAnimationGraphManager(void* msg /* src: GUESS (medium) */) {
    SKD_FN(140bc4360);
    bool result = false;
    bool locked = TryLock_140bc4360(this);
    if (locked) {
        // full memory barrier: the call sees every write made before the lock was taken
        _mm_mfence();
        result = this->PushInternal(msg);
        // full memory barrier: the call's writes are visible before the lock is released
        _mm_mfence();
        Unlock_140bc4360(this);
    }
    return result;
}

// sub_14116cb00  name: BSTCommonMessageQueue::~BSTCommonMessageQueue  // src: GUESS (confidence: medium) (scalar deleting dtor: resets vtable, conditionally frees 0x10-byte object)
// BSTMessageQueue<UIMessage*> scalar deleting dtor: set vtable, free(this, 0x10) if bit0 of flag set.
BSTCommonMessageQueue* BSTCommonMessageQueue::DeletingDtor_UIMessage(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14116cb00);
    *((void**)this) = BSTMessageQueue_UIMessage_Ptr_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_14116d740  name: BSTCommonMessageQueue<UIMessage *>::Pop  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x3 of BSTMessageQueue<UIMessage *>; the name our header has for it from CommonLib)
// spin until the lock at +8 is taken, call the virtual PopInternal (slot 0x30) with the caller's pointer, release the lock
// body: MUDCRAB (unmapped/support/Guarded116d740.cpp)
bool BSTCommonMessageQueue::Pop_UIMessage(void* outMessage /* src: GUESS (medium) */) {
    SKD_FN(14116d740);
    bool locked = false;
    while (!locked) {
        locked = _InterlockedCompareExchange((volatile long*)&lock, 1, 0) == 0;
    }
    _mm_mfence();
    bool result = PopInternal(outMessage);
    _mm_mfence();
    _InterlockedCompareExchange((volatile long*)&lock, 0, 1);
    return result;
}

namespace {
// takes the queue's spin lock if it is free; true when this call took it
inline bool TryLock_14116d790(BSTCommonMessageQueue* queue) {
    return _InterlockedCompareExchange((volatile long*)&queue->lock, 1, 0) == 0;
}
// frees the queue's spin lock if it is still held
inline void Unlock_14116d790(BSTCommonMessageQueue* queue) {
    _InterlockedCompareExchange((volatile long*)&queue->lock, 0, 1);
}
}

// sub_14116d790  name: BSTCommonMessageQueue<UIMessage *>::Push  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of BSTMessageQueue<UIMessage *>; the name our header has for it from CommonLib)
// BSTCommonMessageQueue::TryPush-style wrapper: acquire the spin lock at +8, call vslot +0x28 (PushInternal) with
// the caller's second argument, release. Retail passes rdx (the message) through untouched to the vcall; without the
// parameter rdx held the vtable pointer and the queue pushed garbage.
// body: MUDCRAB (unmapped/support/Guarded116d790.cpp)
bool BSTCommonMessageQueue::Push_UIMessage(void* message /* src: GUESS (medium) */) {
    SKD_FN(14116d790);
    bool locked = false;
    while (!locked) {
        locked = TryLock_14116d790(this);
    }
    _mm_mfence();
    bool pushed = this->PushInternal(message);  // src: GUESS (medium)
    _mm_mfence();
    Unlock_14116d790(this);
    return pushed;
}

// sub_14116dc70  name: BSTCommonMessageQueue<UIMessage *>::TryPop  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x4 of BSTMessageQueue<UIMessage *>; the name our header has for it from CommonLib)
// sub_14116dc70: CAS-acquire flag at +8, call vfunc slot 0x30 with mfences, CAS-release flag, return its byte result.
// body: MUDCRAB (unmapped/support/Guarded116dc70.cpp)
bool BSTCommonMessageQueue::TryPop_UIMessage(void* msg /* src: GUESS (medium) */) {
    SKD_FN(14116dc70);  // msg (rdx) passes through to the vfunc: retail never loads rdx
    bool result = false;
    // lock word lives at +8; CAS-acquire it, and skip the call if another thread holds it
    bool locked = _InterlockedCompareExchange((volatile long*)&this->lock, 1, 0) == 0;
    if (locked) {
        // full memory barrier: the call sees every write made before the lock was taken
        _mm_mfence();
        result = this->PopInternal(msg);
        // full memory barrier: the call's writes are visible before the lock is released
        _mm_mfence();
        _InterlockedCompareExchange((volatile long*)&this->lock, 0, 1);
    }
    return result;
}

// sub_14116dcd0  name: BSTCommonMessageQueue<UIMessage *>::TryPush  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x2 of BSTMessageQueue<UIMessage *>; the name our header has for it from CommonLib)
// Try-lock the object at +8, call vfunc[+0x28] under the lock, release, return its result.
// body: MUDCRAB (unmapped/support/Guarded116dcd0.cpp)
bool BSTCommonMessageQueue::TryPush_UIMessage(void* msg /* src: GUESS (medium) */) {
    SKD_FN(14116dcd0);
    bool result = false;
    bool locked = _InterlockedCompareExchange((volatile long*)&this->lock, 1, 0) == 0;
    if (locked) {
        // full memory barrier: the call sees every write made before the lock was taken
        _mm_mfence();
        result = this->PushInternal(msg);
        // full memory barrier: the call's writes are visible before the lock is released
        _mm_mfence();
        _InterlockedCompareExchange((volatile long*)&this->lock, 0, 1);
    }
    return result;
}

// sub_1411f78c0  name: BSTCommonMessageQueue<NiPointer<NiAVObject> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTMessageQueue<NiPointer<NiAVObject> >; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_1411f78c0: scalar deleting dtor for BSTMessageQueue<NiPointer<NiAVObject>>; sets vtable, frees 0x10 bytes if flag bit0 set, returns this.
BSTCommonMessageQueue* BSTCommonMessageQueue::DeletingDtor_NiPointer(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411f78c0);
    *(char**)this = BSTMessageQueue_NiPointer_NiAVObject_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1411f7eb0  name: BSTCommonMessageQueue<NiPointer<NiAVObject> >::Pop  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of BSTMessageQueue<NiPointer<NiAVObject> >; the LE vtable of the class has the same number of slots and this function there)
// Spin-acquire lock at +8, call vfunc +0x30, release lock; return bool result.
// body: MUDCRAB (unmapped/support/Guarded11f7eb0.cpp)
bool BSTCommonMessageQueue::Pop_NiPointer(void* out /* src: GUESS (medium) */) {
    SKD_FN(1411f7eb0);  // out (rdx) passes through to PopInternal: retail never loads rdx
    volatile long* lock = (volatile long*)&this->lock;  // src: GUESS (medium)
    while (!TryAcq(lock)) {
    }
    _mm_mfence();
    bool handled = this->PopInternal(out);  // src: GUESS (low)
    _mm_mfence();
    _InterlockedCompareExchange(lock, 0, 1);
    return handled;
}

// sub_1411f7f00  name: BSTCommonMessageQueue<NiPointer<NiAVObject> >::Push  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTMessageQueue<NiPointer<NiAVObject> >; the LE vtable of the class has the same number of slots and this function there)
// Spin-lock at this+8: acquire, call vfunc[0x28](this) under mfences, release, return its bool result.
// body: MUDCRAB (unmapped/support/Guarded11f7f00.cpp)
bool BSTCommonMessageQueue::Push_NiPointer(void* msg /* src: GUESS (medium) */) {
    SKD_FN(1411f7f00);  // msg (rdx) passes through to the vfunc: retail never loads rdx
    volatile long* lock = (volatile long*)(&this->lock);  // src: GUESS (high) spin-lock word at this+8
    bool acquired;  // src: GUESS (low)
    do {
        acquired = _InterlockedCompareExchange(lock, 1, 0) == 0;  // src: GUESS (high) CAS 0->1 to take the lock
    } while (!acquired);
    _mm_mfence();
    bool result = ((bool (*)(void*, void*))(*(const BSTCommonMessageQueue_vtbl**)this)->PushInternal)(this, msg);  // src: GUESS (medium) vfunc slot 0x28 result
    _mm_mfence();
    _InterlockedCompareExchange(lock, 0, 1);  // release: CAS 1->0
    return result;
}

// sub_1411f8520  name: BSTCommonMessageQueue<NiPointer<NiAVObject> >::TryPop  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of BSTMessageQueue<NiPointer<NiAVObject> >; the LE vtable of the same class and base has the same number of slots (7) and this function there)
// Guarded (CAS try-lock) virtual call through vtable slot 0x30; returns false without the call if already held.
// body: MUDCRAB (unmapped/support/Guarded11f8520.cpp)
bool BSTCommonMessageQueue::TryPop_NiPointer(void* msg /* src: GUESS (low) */) {
    SKD_FN(1411f8520);  // msg (rdx) passes through to the vfunc: retail never loads rdx
    bool result = false;  // src: GUESS (medium)
    bool locked = _InterlockedCompareExchange((volatile long*)&this->lock, 1, 0) == 0;  // lock at +8 is the try-lock flag
    if (locked) {
        _mm_mfence();
        result = this->PopInternal(msg);  // slot 0x30 = slot 6
        _mm_mfence();
        _InterlockedCompareExchange((volatile long*)&this->lock, 0, 1);
    }
    return result;
}

namespace {
// takes the queue lock word only when it is free; the interlocked compare-exchange is the whole test
static __forceinline bool TryLock_1411f8580(volatile long* lock) {
    return _InterlockedCompareExchange(lock, 1, 0) == 0;
}
// frees the lock word only if it is still held
static __forceinline void Unlock_1411f8580(volatile long* lock) {
    _InterlockedCompareExchange(lock, 0, 1);
}
}

// sub_1411f8580  name: BSTCommonMessageQueue<NiPointer<NiAVObject> >::TryPush  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of BSTMessageQueue<NiPointer<NiAVObject> >; the LE vtable of the class has the same number of slots and this function there)
// Lock-guarded virtual call: CAS flag 0->1, call vtable[+0x28], CAS flag 1->0; returns the bool result.
// body: MUDCRAB (unmapped/support/Guarded11f8580.cpp)
bool BSTCommonMessageQueue::TryPush_NiPointer(void* msg /* src: GUESS (medium) */) {
    SKD_FN(1411f8580);  // msg (rdx) passes through to the vfunc: retail never loads rdx
    bool result = false;
    bool locked = TryLock_1411f8580((volatile long*)&this->lock);
    if (locked) {
        // full memory barrier: the call sees every write made before the lock was taken
        _mm_mfence();
        // slot 0x28 = index 5 (PushInternal in the header); the name is not verified against the callee
        result = this->PushInternal(msg);  // src: GUESS (low)
        // full memory barrier: the call's writes are visible before the lock is released
        _mm_mfence();
        Unlock_1411f8580((volatile long*)&this->lock);
    }
    return result;
}

// sub_1414c87d0  name: BSTCommonMessageQueue<BSScript::Internal::FunctionMessage>::`scalar deleting destructor'  // src: FO4_PDB (BSTCommonMessageQueue<BSScript::Internal::FunctionMessage>::`scalar deleting destructor', vtable sim 0.73)
// sub_1414c87d0: BSTMessageQueue<FunctionMessage> scalar deleting dtor (sets vtable; frees 0x10-byte object if flag bit 0).
BSTCommonMessageQueue* BSTCommonMessageQueue::DeletingDtor_FunctionMessage(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1414c87d0);
    *((void**)this) = BSTMessageQueue_BSScript_Internal_FunctionMessage_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1414c8800  name: BSTCommonMessageQueue<BSScript::Internal::SuspendedStack>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTMessageQueue<BSScript::Internal::SuspendedStack>; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1414c8800: BSTMessageQueue<SuspendedStack> scalar deleting dtor (vptr store, optional free of 0x10 bytes)
BSTCommonMessageQueue* BSTCommonMessageQueue::DeletingDtor_SuspendedStack(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1414c8800);
    // Reset the vptr to the base queue vtable before any free.
    *(char**)this = BSTMessageQueue_BSScript_Internal_SuspendedStack_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1414cabc0  name: BSTCommonMessageQueue<BSScript::Internal::FunctionMessage>::Pop  // src: FO4_PDB (BSTCommonMessageQueue<BSScript::Internal::FunctionMessage>::Pop, vtable sim 0.96)
// sub_1414cabc0: spin-lock acquire at this+8, virtual call [vtbl+0x30](this) under mfence, release, return its bool.
// body: MUDCRAB (unmapped/support/Guarded14cabc0.cpp)
bool BSTCommonMessageQueue::Pop_FunctionMessage(void* out /* src: GUESS (low) */) {
    SKD_FN(1414cabc0);  // out (rdx) passes through to PopInternal: retail never loads rdx
    bool locked = false;
    while (!locked)
        locked = TryLockQueue(this);
    _mm_mfence();
    bool popResult = this->PopInternal(out);  // src: GUESS (medium) virtual pop result
    _mm_mfence();
    UnlockQueue(this);
    return popResult;
}

// sub_1414cac10  name: BSTCommonMessageQueue<BSScript::Internal::SuspendedStack>::Pop  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of BSTMessageQueue<BSScript::Internal::SuspendedStack>; the LE vtable of the class has the same number of slots and this function there)
unsigned int BSTCommonMessageQueue::Pop_SuspendedStack(void* out /* src: GUESS (medium) */) {
    SKD_FN(1414cac10);
    // lock is the uint32_t at +8; the interlocked intrinsics take a long*, same address
    while (_InterlockedCompareExchange((volatile long*)&this->lock, 1, 0));
    _mm_mfence();
    unsigned char result = this->PopInternal(out);  // src: GUESS (high)
    _mm_mfence();
    _InterlockedCompareExchange((volatile long*)&this->lock, 0, 1);
    return (unsigned int)(unsigned char)(result);
}

// sub_1414caef0  name: BSTCommonMessageQueue<BSScript::Internal::FunctionMessage>::Push  // src: FO4_PDB (BSTCommonMessageQueue<BSScript::Internal::FunctionMessage>::Push, vtable sim 0.96)
// Spin-lock at +8 guarding a virtual call at vtable slot +0x28 (the unlocked push, e.g. sub_1414c9d60); returns its
// byte result. The message (rdx) is passed through untouched -- retail never loads rdx here; declared with `self`
// only, the push copied a record from garbage (its own code address under the coc path).
unsigned int BSTCommonMessageQueue::Push_FunctionMessage(void* msg /* src: GUESS (medium) */) {
    SKD_FN(1414caef0);
    volatile long* lk = (volatile long*)&this->lock;  // src: GUESS (medium)
    while (_InterlockedCompareExchange(lk, 1, 0)) {
    }
    _mm_mfence();
    unsigned char pushed = this->PushInternal(msg);  // src: GUESS (low)
    _mm_mfence();
    _InterlockedCompareExchange(lk, 0, 1);
    return (unsigned int)(unsigned char)(pushed);
}

// sub_1414caf40  name: BSTCommonMessageQueue<BSScript::Internal::SuspendedStack>::Push  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTMessageQueue<BSScript::Internal::SuspendedStack>; the LE vtable of the class has the same number of slots and this function there)
// Acquire spinlock at +8, call vtbl[+0x28](self) under mfences, release, return its bool.
unsigned int BSTCommonMessageQueue::Push_SuspendedStack(void* msg /* src: GUESS (medium) */) {
    SKD_FN(1414caf40);  // the message (rdx) passes through to the vfunc: retail never loads rdx
    volatile long* lk = (volatile long*)&this->lock;  // src: GUESS (medium)
    while (_InterlockedCompareExchange(lk, 1, 0)) {
    }
    _mm_mfence();
    bool pushed = this->PushInternal(msg);  // src: GUESS (medium)
    _mm_mfence();
    _InterlockedCompareExchange(lk, 0, 1);
    return (unsigned int)(bool)(pushed);
}

// sub_1414cd890  name: BSTCommonMessageQueue<BSScript::Internal::FunctionMessage>::TryPop  // src: FO4_PDB (BSTCommonMessageQueue<BSScript::Internal::FunctionMessage>::TryPop, vtable sim 0.96)
// body: MUDCRAB (unmapped/support/Guarded14cd890.cpp)
bool BSTCommonMessageQueue::TryPop_FunctionMessage(void* msg /* src: GUESS (medium) */) {
    SKD_FN(1414cd890);  // msg (rdx) passes through to the vfunc: retail never loads rdx
    volatile long* const busyFlag = (volatile long*)(&this->lock);  // src: GUESS (medium) re-entrancy guard at +8
    bool result = false;
    const bool locked = _InterlockedCompareExchange(busyFlag, 1, 0) == 0;
    if (locked) {
        _mm_mfence();
        result = this->PopInternal(msg);
        _mm_mfence();
        _InterlockedCompareExchange(busyFlag, 0, 1);
    }
    return result;
}

// sub_1414cd8f0  name: BSTCommonMessageQueue<BSScript::Internal::SuspendedStack>::TryPop  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of BSTMessageQueue<BSScript::Internal::SuspendedStack>; the LE vtable of the same class and base has the same number of slots (7) and this function there)
// sub_1414cd8f0: try-lock word at +8, call vfunc+0x30 under the lock, release, return its result byte.
unsigned int BSTCommonMessageQueue::TryPop_SuspendedStack(void* msg /* src: GUESS (medium) */) {
    SKD_FN(1414cd8f0);  // msg (rdx) passes through to the vfunc: retail never loads rdx
    char vfuncResult;  // src: GUESS (medium)
    if (_InterlockedCompareExchange((volatile long*)&this->lock, 1, 0))
        return 0;
    _mm_mfence();
    vfuncResult = this->PopInternal(msg);  // vtable slot 006 (+0x30)
    _mm_mfence();
    _InterlockedCompareExchange((volatile long*)&this->lock, 0, 1);
    return (unsigned int)(unsigned char)(vfuncResult);
}

// sub_1414cd950  name: BSTCommonMessageQueue<BSScript::Internal::FunctionMessage>::TryPush  // src: FO4_PDB (BSTCommonMessageQueue<BSScript::Internal::FunctionMessage>::TryPush, vtable sim 0.96)
// sub_1414cd950: cloned from sub_140630940 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1414cd950: CAS-guarded reentrancy flag around virtual call vtbl[0x28]; returns its char result or 0 if already held.
// body: MUDCRAB (unmapped/support/Guarded14cd950.cpp)
bool BSTCommonMessageQueue::TryPush_FunctionMessage(void* msg /* src: GUESS (low) */) {
    SKD_FN(1414cd950);  // msg (rdx) passes through to the vfunc: retail never loads rdx
    bool result = false;
    bool locked = TryLockQueue(this);
    if (locked) {
        _mm_mfence();
        result = this->PushInternal(msg);
        _mm_mfence();
        UnlockQueue(this);
    }
    return result;
}

// sub_1414cd9b0  name: BSTCommonMessageQueue<BSScript::Internal::SuspendedStack>::TryPush  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of BSTMessageQueue<BSScript::Internal::SuspendedStack>; the LE vtable of the class has the same number of slots and this function there)
// Try-lock at +8, call virtual slot +0x28 under fences, release lock, return result.
unsigned int BSTCommonMessageQueue::TryPush_SuspendedStack(void* msg /* src: GUESS (medium) */) {
    SKD_FN(1414cd9b0);  // msg (rdx) passes through to the vfunc: retail never loads rdx
    // +8 acts as a busy flag: take it with CAS 0 -> 1, bail out if already held
    if (_InterlockedCompareExchange((volatile long*)&this->lock, 1, 0))
        return 0;
    _mm_mfence();
    bool result = this->PushInternal(msg);  // slot 0x28 / 8 = 5; src: GUESS (medium)
    _mm_mfence();
    // release the flag, 1 -> 0
    _InterlockedCompareExchange((volatile long*)&this->lock, 0, 1);
    return (unsigned int)(unsigned char)(result);
}
