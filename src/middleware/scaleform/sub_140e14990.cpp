// name: GWaitConditionImpl::ReleaseEvent  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.933; declared void GWaitConditionImpl::ReleaseEvent(GWaitConditionImpl::EventPoolEntry *))
#include "skd_ints.h"
#include "types/Struct_140e143b0.h"
#include "types/GWaitConditionImpl.h"
#include <windows.h>

extern "C" long long sub_140e14990(GWaitConditionImpl* a1, Struct_140e143b0* a2) {
    HANDLE h = (HANDLE)a2->unk00;
    ResetEvent(h);
    s64 result = (long long)a1->unk28;
    *(long long*)&a2->unk08 = result;
    a2->unk10 = 0;
    a1->unk28 = a2;
    return result;
}
