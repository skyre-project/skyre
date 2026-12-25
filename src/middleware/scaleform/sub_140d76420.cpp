// name: GAcquireInterface_AcquireDesc::RemoveHandlers  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.640; declared void GAcquireInterface_AcquireDesc::RemoveHandlers(void (__cdecl*)(void *)))
// Takes this description's handler off the lists of all objects that it waits for.
#include "gfx_waitable.h"

namespace {
struct AcquireDesc {  // GAcquireInterface::AcquireDesc
    gfx::Waitable** waitables;          // 00
    unsigned count;                     // 08
};
}  // namespace

extern "C" void sub_140d76420(AcquireDesc* self, void* function) {
    for (unsigned i = 0; i < self->count; ++i)
        gfx::RemoveHandler(self->waitables[i], function, self);
}
