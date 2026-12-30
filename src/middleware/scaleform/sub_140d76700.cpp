// name: GEvent::ResetEvent  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared void GEvent::ResetEvent(void))
// sub_140d76700: reset two flag bytes at +0x20/+0x21 after sub-object at +0x28 init; tail-calls sub_140e14e40.
#include "types/GEvent.h"

extern "C" void GMutex_Lock(char* self);  // 140e14600
extern "C" void GMutex_Unlock(char* a);  // 140e14e40

extern "C" void sub_140d76700(GEvent* eventObj /* src: GUESS (high) */) {
    GMutex_Lock((char*)&eventObj->mutex);
    eventObj->isSet = 0;
    eventObj->isPulsed = 0;
    GMutex_Unlock((char*)&eventObj->mutex);
}
