// name: hkpShapeCollection::getAabbImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x7 of hkpShape; Havok's name for it; CommonLib: GetAabbImpl)
// locals: src: GUESS (confidence: medium) (named from their use)
// TthkpShapeCollection::getAabb: TLS-traced min/max AABB accumulation over a shape iterator.
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/hkpShapeCollection.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/hkpShapeContainer.h"

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char str_1419eb3c0[];
extern "C" char DAT_1419c09c0[];
extern "C" char DAT_141867480[];
extern "C" char DAT_141867490[];

extern "C" void* sub_140b49270(hkpShapeCollection* self /* src: GUESS (medium) */, void* xformIn /* src: GUESS (medium) */, float value /* src: GUESS (low) */, __m128* aabbOut /* src: GUESS (medium) */) {
    __m128 childAabb[2];
    char shapeBuffer[528];
    unsigned long long timeStampHigh = 0;
    hkMonitorStream* Value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* unk08 = (hkMonitorStream__TimerCommand*)Value->end;
    if ((unsigned long long)unk08 < ((unsigned long long)Value->capacityMinusPadding)) {
        *(const char**)&unk08->name = str_TthkpShapeCollectionGetAabb;
        unsigned long long t = __rdtsc();
        timeStampHigh = (t >> 32) << 32;
        unk08->timeStamp = (unsigned int)t;
        Value->end = (char *)(unsigned long long)&unk08->next;
    }
    char* unk20 = (char*)&static_cast<hkpShapeContainer&>(*self);
    aabbOut[0] = *(const __m128*)kVec4_3p40282e38;
    aabbOut[1] = *(const __m128*)kVec4_Neg3p40282e38;
    unsigned int i = (*(unsigned int (**)(char*, unsigned long long, unsigned long long*))(*(char**)unk20 + 0x10))(unk20, timeStampHigh, (unsigned long long*)Value);
    while (i != 0xFFFFFFFF) {
        char* childShape = (char*)(*(void* (**)(char*, unsigned int, char*))(*(char**)unk20 + 0x28))(unk20, i, shapeBuffer);
        (*(void (**)(void*, void*, float, __m128*))(*(char**)childShape + 0x38))(childShape, xformIn, value, childAabb);
        __m128 newMaximum = _mm_max_ps(aabbOut[1], childAabb[1]);
        aabbOut[0] = _mm_min_ps(aabbOut[0], childAabb[0]);
        aabbOut[1] = newMaximum;
        i = (*(unsigned int (**)(char*, unsigned int))(*(char**)unk20 + 0x18))(unk20, i);
    }
    hkMonitorStream* result = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream* monitorStream = result;
    hkMonitorStream__TimerCommand* timerCommand = (hkMonitorStream__TimerCommand*)result->end;
    if ((unsigned long long)timerCommand < ((unsigned long long)result->capacityMinusPadding)) {
        *(const char**)&timerCommand->name = str_Et;
        result = (hkMonitorStream*)__rdtsc();
        timerCommand->timeStamp = (unsigned int)(unsigned long long)result;
        monitorStream->end = (char *)(unsigned long long)&timerCommand->next;
    }
    return result;
}
