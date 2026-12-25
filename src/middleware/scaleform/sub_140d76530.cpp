// name: Scaleform::Waitable::RemoveWaitHandler  // src: FO4_PDB (Scaleform::Waitable::RemoveWaitHandler, obj order: same position between paired neighbours, sim 0.96)
// Takes a handler off the list of those that are called when this object changes. Returns false if it was not there.
#include <windows.h>
#include "gfx_array.h"

namespace {
struct WaitHandler {
    void* function;                     // 00
    void* userData;                     // 08
};
struct HandlerArray {  // GWaitable::HandlerArray
    void* unk00;                        // 00
    gfx::ArrayData handlers;            // 08
    CRITICAL_SECTION lock;              // 20
};
struct Waitable {  // GWaitable
    char unk00[0x10];                   // 00
    HandlerArray* handlers;             // 10  null if this kind of object has no handlers
};
static_assert(offsetof(HandlerArray, lock) == 0x20 && offsetof(Waitable, handlers) == 0x10, "GWaitable layout");
}  // namespace

static __forceinline bool Remove(gfx::ArrayData* handlers, void* function, void* userData) {
    for (unsigned i = 0; i < handlers->size; ++i) {
        const WaitHandler& handler = ((const WaitHandler*)handlers->items)[i];
        if (handler.function != function || handler.userData != userData)
            continue;
        if (handlers->size == 1)
            handlers->size = 0;
        else
            gfx::RemoveItem<WaitHandler>(handlers, i, [](WaitHandler*) {});
        return true;
    }
    return false;
}

extern "C" bool sub_140d76530(Waitable* self, void* function, void* userData) {
    HandlerArray* handlers = self->handlers;
    if (!handlers)
        return false;
    EnterCriticalSection(&handlers->lock);
    const bool isRemoved = Remove(&self->handlers->handlers, function, userData);
    LeaveCriticalSection(&handlers->lock);
    return isRemoved;
}
