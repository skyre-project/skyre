// name: hkpShapeCollection::getMaximumProjection  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x3 of hkpShape; Havok's name for it; CommonLib: GetMaximumProjection)
// TthkpShapeCollection::getMaximumProjection: TLS-stamped max over vfunc-iterated items.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/hkMonitorStream.h"
#include "types/hkpMoppCachedShapeMediator.h"
#include "types/hkMonitorStream__TimerCommand.h"

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419eb3e0[];
extern "C" char DAT_1419c09c0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" float sub_140b497a0(hkpMoppCachedShapeMediator* coll /* src: GUESS (medium) */, void* projAxis /* src: GUESS (medium) */) {
    char buf[512];
    hkMonitorStream* value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* cur = (hkMonitorStream__TimerCommand*)value->end;
    unsigned long long timeStamp = 0;
    if ((unsigned long long)cur < ((unsigned long long)value->capacityMinusPadding)) {
        *(const char**)&cur->name = str_TthkpShapeCollectionGetMaximumProjection;
        unsigned long long t = __rdtsc();
        timeStamp = (t >> 32) << 32;
        cur->timeStamp = (unsigned)t;
        value->end = (char *)(unsigned long long)&cur->next;
    }
    char* obj = (char*)&coll->shapeContainer;
    float maxProj = -3.40282e38f;
    unsigned i = (*(unsigned (**)(void*, unsigned long long, void*))(*(char**)obj + 0x10))(obj, timeStamp, value);
    while (i != 0xFFFFFFFFu) {
        char* e = (*(char* (**)(void*, unsigned, void*))(*(char**)obj + 0x28))(obj, i, buf);
        float childProj = (*(float (**)(void*, void*))(*(char**)e + 0x18))(e, projAxis);
        if (maxProj <= childProj)
            maxProj = childProj;
        i = (*(unsigned (**)(void*, unsigned))(*(char**)obj + 0x18))(obj, i);
    }
    value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    cur = (hkMonitorStream__TimerCommand*)value->end;
    if ((unsigned long long)cur < ((unsigned long long)value->capacityMinusPadding)) {
        *(const char**)&cur->name = str_Et;
        unsigned long long t = __rdtsc();
        cur->timeStamp = (unsigned)t;
        value->end = (char *)(unsigned long long)&cur->next;
    }
    return maxProj;
}
