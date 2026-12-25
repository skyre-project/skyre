// gfx_waitable.h -- GWaitable of Scaleform GFx: objects of threads that call functions when they change. Names: src: SCALEFORM_SDK
#pragma once
#include <windows.h>
#include "gfx_array.h"

namespace gfx {

struct WaitHandler {
    void* function;  // 00
    void* userData;  // 08
};
struct HandlerArray {       // GWaitable::HandlerArray
    void* unk00;            // 00
    ArrayData handlers;     // 08
    CRITICAL_SECTION lock;  // 20
};
struct Waitable {            // GWaitable
    char unk00[0x10];        // 00
    HandlerArray* handlers;  // 10  null if this kind of object has no handlers
};
static_assert(offsetof(HandlerArray, lock) == 0x20 && offsetof(Waitable, handlers) == 0x10, "GWaitable layout");

// Takes the handler off the list. Returns false if it was not there.
__forceinline bool RemoveHandler(ArrayData* handlers, void* function, void* userData) {
    for (unsigned i = 0; i < handlers->size; ++i) {
        const WaitHandler& handler = ((const WaitHandler*)handlers->items)[i];
        if (handler.function != function || handler.userData != userData)
            continue;
        if (handlers->size == 1)
            handlers->size = 0;
        else
            RemoveItem<WaitHandler>(handlers, i, [](WaitHandler*) {});
        return true;
    }
    return false;
}
__forceinline bool RemoveHandler(Waitable* waitable, void* function, void* userData) {
    HandlerArray* handlers = waitable->handlers;
    if (!handlers)
        return false;
    EnterCriticalSection(&handlers->lock);
    const bool isRemoved = RemoveHandler(&waitable->handlers->handlers, function, userData);
    LeaveCriticalSection(&handlers->lock);
    return isRemoved;
}

}  // namespace gfx
