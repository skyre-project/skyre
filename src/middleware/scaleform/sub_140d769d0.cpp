// name: GEvent::Wait  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.911, 1 matched callees agree; declared bool GEvent::Wait(unsigned int))
// sub_140d769d0 -- condition-variable style wait on state at +0x20 (lock at +0x28, cond at +0x50): timeout 0 = poll, -1 = loop until set; returns the old flag and clears it when auto-reset (+0x21).
#include "types/GEvent.h"
#include <intrin.h>

extern "C" void GMutex_Lock(void*);  // 140e14600
extern "C" void GWaitCondition_Wait(void*, void*, int);  // 140e14ef0
extern "C" void GMutex_Unlock(void*);  // 140e14e40
extern "C" unsigned char sub_140d769d0(GEvent* t, int timeout) {
    GMutex_Lock(&t->mutex);
    if (timeout != 0) {
        unsigned char f = t->isSet;
        if (timeout == -1) {
            if (f == 0) {
                do {
                    GWaitCondition_Wait(&t->waitCondition, &t->mutex, -1);
                    f = t->isSet;
                } while (f == 0);
            }
        } else if (f == 0) {
            GWaitCondition_Wait(&t->waitCondition, &t->mutex, timeout);
        }
    }
    unsigned char r = t->isSet;
    if (t->isPulsed != 0) {
        t->isPulsed = 0;
        _ReadWriteBarrier();
        t->isSet = 0;
    }
    GMutex_Unlock(&t->mutex);
    return r;
}
