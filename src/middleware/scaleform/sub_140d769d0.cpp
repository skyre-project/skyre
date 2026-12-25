// name: GEvent::Wait  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.911, 1 matched callees agree; declared bool GEvent::Wait(unsigned int))
// sub_140d769d0 -- condition-variable style wait on state at +0x20 (lock at +0x28, cond at +0x50): timeout 0 = poll, -1 = loop until set; returns the old flag and clears it when auto-reset (+0x21).
#include "types/GEvent.h"
#include <intrin.h>

extern "C" void GMutex_Lock(void*);  // 140e14600
extern "C" void GWaitCondition_Wait(void*, void*, int);  // 140e14ef0
extern "C" void GMutex_Unlock(void*);  // 140e14e40
extern "C" unsigned char sub_140d769d0(GEvent* t, int timeout) {
    GMutex_Lock(&t->unk28);
    if (timeout != 0) {
        unsigned char f = t->unk20;
        if (timeout == -1) {
            if (f == 0) {
                do {
                    GWaitCondition_Wait(&t->unk50, &t->unk28, -1);
                    f = t->unk20;
                } while (f == 0);
            }
        } else if (f == 0) {
            GWaitCondition_Wait(&t->unk50, &t->unk28, timeout);
        }
    }
    unsigned char r = t->unk20;
    if (t->unk21 != 0) {
        t->unk21 = 0;
        _ReadWriteBarrier();
        t->unk20 = 0;
    }
    GMutex_Unlock(&t->unk28);
    return r;
}
