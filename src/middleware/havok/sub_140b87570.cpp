// name: hkpResponseModifier::enableConstraint  // src: HAVOK_SDK (between matched neighbours of the same object 0.831; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpResponseModifier::enableConstraint(hkpConstraintInstance *,hkpConstraintOwner &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b87570: trace-record two markers around a vtable call, sub_140b830f0, and zero-fill of a1+0x60->+0x30 array.
#include "types/hkConstraintInternal.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/hkpConstraintData.h"
#include "types/hkpConstraintOwner.h"
#include "types/hkpConstraintInstance.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b87570_v13: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b87570_v13 {
    unsigned char _pad_0[0x4];
    int runtimeWordCount;  // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_140b87570_v13) == 0x8, "Struct_140b87570_v13 layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419f64e8[];
extern "C" char DAT_1419c09c0[];
extern "C" void hkpWorldConstraintUtil_removeAndDeleteModifier(void* instance, void* constraintOwner, int n);  // 140b830f0

extern "C" unsigned long long* sub_140b87570(hkpConstraintInstance* instance, hkpConstraintOwner* constraintOwner) {
    constraintOwner->checkAccessRw();
    hkMonitorStream* Value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* unk08 = (hkMonitorStream__TimerCommand*)Value->end;
    if ((unsigned long long)unk08 < ((unsigned long long)Value->capacityMinusPadding)) {
        unk08->name = str_TtEnblConstr;
        unsigned long long timeStamp = __rdtsc();
        unk08->timeStamp = timeStamp;
        Value->end = (char *)(unsigned long long)&unk08->next;
    }
    hkpWorldConstraintUtil_removeAndDeleteModifier(instance, constraintOwner, 0x1E);
    unsigned long long* cursor = (unsigned long long*)instance->internal->runtime;
    if (cursor) {
        char runtimeInfo[8];
        bool one = true;
        instance->data->getRuntimeInfo(one, runtimeInfo);
        int unk04 = ((Struct_140b87570_v13*)runtimeInfo)->runtimeWordCount;
        if (unk04 > 0) {
            unsigned long long remaining = (unsigned int)unk04;
            do {
                *cursor++ = 0;
                --remaining;
            } while (remaining);
        }
    }
    hkMonitorStream* result = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream* savedResult = result;
    hkMonitorStream__TimerCommand* monitorEntry = (hkMonitorStream__TimerCommand*)result->end;
    if ((unsigned long long)monitorEntry < ((unsigned long long)result->capacityMinusPadding)) {
        monitorEntry->name = str_Et;
        unsigned long long t = __rdtsc();
        monitorEntry->timeStamp = t;
        savedResult->end = (char *)(unsigned long long)&monitorEntry->next;
    }
    return (unsigned long long*)result;
}
