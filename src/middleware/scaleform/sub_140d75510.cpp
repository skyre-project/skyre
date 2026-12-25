// name: GAcquireInterface::AcquireOneOfMultipleObjects  // src: SCALEFORM_SDK (GFx 3.3.94 GThreads: waits for one of several objects, the place of the one it got or -1)
// Takes one of several objects; if none is free, waits for a time (in milliseconds, or without an end) until one is.
#include "gfx_acquire.h"

using gfx::AcquireDesc;
using gfx::Waitable;

extern "C" int GAcquireInterface_TryAcquireOne(Waitable* const* waitables, unsigned count);  // 140d75ea0: tries to take one
extern "C" void GAcquireInterface_MultipleAcquireHandler(AcquireDesc* desc);  // 140d75cf0: the handler
extern "C" void GAcquireInterface_AcquireDesc_RemoveHandlers(AcquireDesc* desc, void* handler);  // 140d76420: takes it off all lists
extern "C" bool Scaleform_Waitable_RemoveWaitHandler(Waitable* waitable, void* handler, void* userData);  // 140d76530: RemoveWaitHandler
extern "C" void GArrayDataBase_Reserve_76650(gfx::ArrayData* self, void* heapOwner, size_t size);  // 140d76650: Reserve
extern "C" bool GEvent_Wait(gfx::Event* self, unsigned delay);  // 140d769d0: GEvent::Wait
extern "C" unsigned long long GTimer_GetTicks();  // 140df0f70: GTimer::GetTicksMs

namespace {
constexpr int kNothing = -1;
constexpr unsigned kForever = 0xFFFFFFFF;

// AddWaitHandler
__forceinline bool AddHandler(const Waitable* waitable, void* function, void* userData) {
    gfx::HandlerArray* const handlers = waitable->handlers;
    if (!handlers)
        return false;
    EnterCriticalSection(&handlers->lock);
    gfx::ArrayData* const list = &waitable->handlers->handlers;
    const gfx::WaitHandler handler = {function, userData};
    gfx::AppendItem(list, handler, GArrayDataBase_Reserve_76650);
    LeaveCriticalSection(&handlers->lock);
    return true;
}

__forceinline int WaitForOne(Waitable* const* waitables, unsigned count, unsigned delay, gfx::Event* event) {
    unsigned long long start = 0;
    if (delay != kForever)
        start = GTimer_GetTicks();
    unsigned left = delay;
    int taken = GAcquireInterface_TryAcquireOne(waitables, count);
    if (taken != kNothing || !GEvent_Wait(event, delay))
        return taken;
    do {
        taken = GAcquireInterface_TryAcquireOne(waitables, count);
        if (taken != kNothing)
            break;
        if (delay != kForever) {
            const unsigned passed = (unsigned)GTimer_GetTicks() - (unsigned)start;
            if (passed >= delay)
                break;
            left = delay - passed;
        }
    } while (GEvent_Wait(event, left));
    return taken;
}
}

extern "C" int sub_140d75510(Waitable* const* waitables, unsigned count, unsigned delay) {
    int taken = GAcquireInterface_TryAcquireOne(waitables, count);
    if (taken != kNothing || delay == 0)
        return taken;

    gfx::Event event;
    AcquireDesc desc = {waitables, count, &event, nullptr};
    void* const handler = (void*)&GAcquireInterface_MultipleAcquireHandler;
    for (unsigned i = 0; i < desc.count; ++i) {
        if (AddHandler(desc.waitables[i], handler, &desc))
            continue;
        while (i > 0) Scaleform_Waitable_RemoveWaitHandler(desc.waitables[--i], handler, &desc);
        return 0;  // as if it had the first one
    }
    taken = GAcquireInterface_TryAcquireOne(waitables, count);
    if (taken == kNothing)
        taken = WaitForOne(waitables, count, delay, &event);
    GAcquireInterface_AcquireDesc_RemoveHandlers(&desc, handler);
    return taken;
}
