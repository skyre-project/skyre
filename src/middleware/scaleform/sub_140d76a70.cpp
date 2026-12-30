// name: GWaitable::Wait  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.603, 7 matched callees agree; declared bool GWaitable::Wait(unsigned int))
// sub_140d76a70: Scaleform GWaitable::Wait(unsigned delay) via stack GEvent listener
#include "types/GWaitable.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "types/GVClass_141a3dc40.h"
#include "global_names.h"  // global names

extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void GLock_dtor(void* a1);  // 140d6eb90
extern "C" char GWaitable_AddWaitHandler(char* waitable, unsigned long long handlerFn, unsigned long long handlerCtx);  // 140d758e0
extern "C" __int64 GWaitable_SingleWaitHandler(void** pulseOwner);  // 140d75f20
extern "C" char Scaleform_Waitable_RemoveWaitHandler(char* self, unsigned long long function, unsigned long long userData);  // 140d76530
extern "C" unsigned long long GTimer_GetTicks(void);  // 140df0f70
extern "C" GVClass_141a3dc40* GMutex_ctor(long long* self, unsigned char a, unsigned char b);  // 140e13690
extern "C" long long* GWaitCondition_ctor(long long* out);  // 140e13960
extern "C" void GMutex_dtor(void** self);  // 140e13a00
extern "C" long long GWaitConditionImpl_dtor(char** self);  // 140e13af0
extern "C" void GMutex_Lock(char* self);  // 140e14600
extern "C" void GMutex_Unlock(char* a);  // 140e14e40
extern "C" void GWaitCondition_Wait(char* a, char* b, unsigned int c);  // 140e14ef0

extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a2d350[];
extern "C" char vtbl_141a2d3a8[];
extern "C" char vtbl_141a2d3c0[];
extern "C" char vtbl_141a2d3d8[];
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {

struct HandlerArray {
    volatile long refCount;
    int pad04;
    void* data;
    char pad10[16];
    char cs[40];
};

struct StackEvent {
    void* vftable0;
    int refCount;
    int pad0C;
    HandlerArray* pHandlers;
    void* vftable18;
    unsigned char state;
    unsigned char temporary;
    char pad22[6];
    long long mutex[5];
    long long waitCond[2];

    __forceinline StackEvent() {
        vftable0 = vtbl_1418ef390;
        refCount = 1;
        vftable0 = vtbl_141a2d3a8;
        pHandlers = nullptr;
        vftable18 = vtbl_141a2d350;
        vftable0 = vtbl_141a2d3c0;
        vftable18 = vtbl_141a2d3d8;
        GMutex_ctor(mutex, 1, 0);
        GWaitCondition_ctor(waitCond);
        state = 0;
        temporary = 0;
    }

    __forceinline ~StackEvent() {
        vftable0 = vtbl_141a2d3c0;
        vftable18 = vtbl_141a2d3d8;
        GWaitConditionImpl_dtor((char**)waitCond);
        GMutex_dtor((void**)mutex);
        HandlerArray* h = pHandlers;
        vftable18 = vtbl_141a2d350;
        vftable0 = vtbl_141a2d3a8;
        if (h && _InterlockedExchangeAdd(&h->refCount, -1) == 1) {
            if (h) {
                GLock_dtor(h->cs);
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, h->data);
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, h);
            }
        }
        GRefCountImplCore_dtor_f3100(&vftable0);
    }

    __forceinline bool Wait(unsigned int delay) {
        GMutex_Lock((char*)mutex);
        if (delay) {
            if (delay == 0xFFFFFFFF) {
                while (!state)
                    GWaitCondition_Wait((char*)waitCond, (char*)mutex, 0xFFFFFFFF);
            } else if (!state) {
                GWaitCondition_Wait((char*)waitCond, (char*)mutex, delay);
            }
        }
        unsigned char s = state;
        if (temporary) {
            temporary = 0;
            state = 0;
        }
        GMutex_Unlock((char*)mutex);
        return s != 0;
    }
};

struct WaitContext {
    char* pWaitable;
    StackEvent* pEvent;
};

}  // namespace

extern "C" bool sub_140d76a70(GWaitable* waitTarget /* src: GUESS (high) */, unsigned int timeoutMs /* src: GUESS (high) */) {
    if (((bool (*)(GWaitable*))waitTarget->vtbl->vf1)(waitTarget))
        return true;
    if (!timeoutMs)
        return false;

    StackEvent ev;
    WaitContext ctx;
    ctx.pEvent = &ev;
    ctx.pWaitable = (char*)waitTarget;

    bool result;
    if (!GWaitable_AddWaitHandler((char*)waitTarget, (unsigned long long)&GWaitable_SingleWaitHandler, (unsigned long long)&ctx)) {
        result = false;
    } else if (((bool (*)(GWaitable*))waitTarget->vtbl->vf1)(waitTarget)) {
        Scaleform_Waitable_RemoveWaitHandler((char*)waitTarget, (unsigned long long)&GWaitable_SingleWaitHandler, (unsigned long long)&ctx);
        result = true;
    } else {
        result = false;
        unsigned int delay = timeoutMs;
        unsigned long long start = 0;
        if (timeoutMs != 0xFFFFFFFF)
            start = GTimer_GetTicks();

        while (ev.Wait(delay)) {
            if (((bool (*)(GWaitable*))waitTarget->vtbl->vf1)(waitTarget)) {
                result = true;
                break;
            }
            if (timeoutMs != 0xFFFFFFFF) {
                unsigned int elapsed = (unsigned int)GTimer_GetTicks() - (unsigned int)start;
                if (elapsed >= timeoutMs)
                    break;
                delay = timeoutMs - elapsed;
            }
        }
        Scaleform_Waitable_RemoveWaitHandler((char*)waitTarget, (unsigned long long)&GWaitable_SingleWaitHandler, (unsigned long long)&ctx);
    }

    return result;
}
