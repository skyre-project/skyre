// name: GWaitConditionImpl::ReleaseEvent  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.933; declared void GWaitConditionImpl::ReleaseEvent(GWaitConditionImpl::EventPoolEntry *))
#include "skd_ints.h"
#include "types/Struct_140e143b0.h"
#include "types/GWaitConditionImpl.h"
#include <windows.h>

extern "C" long long sub_140e14990(GWaitConditionImpl* self /* src: GUESS (high) */, Struct_140e143b0* eventEntry /* src: GUESS (high) */) {
    HANDLE h = (HANDLE)eventEntry->unk00;
    ResetEvent(h);
    s64 result = (long long)self->freeEvents;
    *(long long*)&eventEntry->unk08 = result;
    eventEntry->unk10 = 0;
    self->freeEvents = eventEntry;
    return result;
}
