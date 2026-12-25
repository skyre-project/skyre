// name: GAcquireInterface_MultipleAcquireHandler  // src: GUESS (confidence: medium) (sub_140d75510 has all the objects it waits for call it)
// One of several objects that a thread waits for has changed: wakes the thread if it can have one of them now.
#include "gfx_acquire.h"

extern "C" void sub_140d75cf0(gfx::AcquireDesc* desc) {
    for (unsigned i = 0; i < desc->count; ++i) {
        if (((gfx::AcquireWaitable*)desc->waitables[i])->GetAcquireInterface()->CanAcquire()) {
            desc->event->Pulse();
            return;
        }
    }
}
