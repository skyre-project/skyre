// gfx_acquire.h -- threads of Scaleform GFx that wait until they get one of several objects: the event they sleep on, and what the
// objects are told to call. Names: src: SCALEFORM_SDK (GThreads.h: GEvent; GAcquireInterface, GWaitable), slots as the functions use them
#pragma once
#include "gfx_object.h"
#include "gfx_waitable.h"

extern "C" const char vtbl_1418ef390[];                                // GRefCountImplCore
extern "C" const char vtbl_141a2d3a8[], vtbl_141a2d350[];              // GWaitable, GAcquireInterface
extern "C" const char vtbl_141a2d3c0[], vtbl_141a2d3d8[];              // GEvent, for each of the two
extern "C" void GMutex_ctor(void* mutex, bool isRecursive, bool isMultiWait);  // 140e13690: GMutex::GMutex
extern "C" void GMutex_dtor(void* mutex);  // 140e13a00: ~GMutex
extern "C" void GMutex_Lock(void* mutex);  // 140e14600: Lock
extern "C" void GMutex_Unlock(void* mutex);  // 140e14e40: Unlock
extern "C" void GWaitCondition_ctor(void* condition);  // 140e13960: GWaitCondition::GWaitCondition
extern "C" void GWaitConditionImpl_dtor(void* condition);  // 140e13af0: ~GWaitCondition
extern "C" void GWaitCondition_Notify(void* condition);  // 140e14680: Notify
extern "C" void GLock_dtor(void* lock);  // 140d6eb90: ~GLock
extern "C" void GWaitable_HandlerArray_CallWaitHandlers(void* handlers);  // 140d759b0: GWaitable::HandlerArray::CallWaitHandlers

namespace gfx {

// The handlers of an object with the count of those who use them (HandlerArray in gfx_waitable.h).
__forceinline void ReleaseHandlers(HandlerArray* handlers) {
    if (_InterlockedExchangeAdd((volatile long*)&handlers->unk00, -1) != 1)
        return;
    GLock_dtor(&handlers->lock);
    Free(handlers->handlers.items);
    Free(handlers);
}

struct Event {                  // GEvent
    const void* vtbl;           // 00
    int refCount;               // 08
    int unk0C;                  // 0C
    HandlerArray* handlers;     // 10
    const void* acquireVtbl;    // 18
    volatile bool isSet;        // 20
    volatile bool isTemporary;  // 21
    char unk22[6];              // 22
    long long mutex[5];         // 28
    long long condition[2];     // 50

    __forceinline Event() {
        vtbl = vtbl_1418ef390;
        refCount = 1;
        vtbl = vtbl_141a2d3a8;
        handlers = nullptr;
        acquireVtbl = vtbl_141a2d350;
        vtbl = vtbl_141a2d3c0;
        acquireVtbl = vtbl_141a2d3d8;
        GMutex_ctor(mutex, true, false);
        GWaitCondition_ctor(condition);
        isSet = false;
        isTemporary = false;
    }
    __forceinline ~Event() {
        vtbl = vtbl_141a2d3c0;
        acquireVtbl = vtbl_141a2d3d8;
        GWaitConditionImpl_dtor(condition);
        GMutex_dtor(mutex);
        acquireVtbl = vtbl_141a2d350;
        vtbl = vtbl_141a2d3a8;
        if (handlers)
            ReleaseHandlers(handlers);
        GRefCountImplCore_dtor_f3100(this);
    }

    // PulseEvent: wakes one thread that waits.
    __forceinline void Pulse() {
        GMutex_Lock(mutex);
        isSet = true;
        isTemporary = true;
        GWaitCondition_Notify(condition);
        HandlerArray* const called = handlers;
        if (called)
            _InterlockedExchangeAdd((volatile long*)&called->unk00, 1);
        GMutex_Unlock(mutex);
        if (called) {
            GWaitable_HandlerArray_CallWaitHandlers(called);
            ReleaseHandlers(called);
        }
    }
};
static_assert(offsetof(Event, isSet) == 0x20 && offsetof(Event, condition) == 0x50, "GEvent layout");

struct AcquireInterface {  // GAcquireInterface
    virtual void Destroy(int flags);
    virtual bool CanAcquire();
};
struct AcquireWaitable {  // GWaitable
    virtual void Destroy(int flags);
    virtual bool IsSignaled();
    virtual AcquireInterface* GetAcquireInterface();  // 10
};
struct AcquireDesc {              // GAcquireInterface::AcquireDesc
    Waitable* const* waitables;   // 00
    unsigned count;               // 08
    Event* event;                 // 10
    void* unk18;                  // 18
};
static_assert(sizeof(AcquireDesc) == 0x20, "AcquireDesc layout");

}  // namespace gfx
