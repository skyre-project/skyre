// name: hkpResponseModifier::enableConstraint  // src: HAVOK_SDK (between matched neighbours of the same object 0.831; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpResponseModifier::enableConstraint(hkpConstraintInstance *,hkpConstraintOwner &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b87570: trace-record two markers around a vtable call, sub_140b830f0, and zero-fill of a1+0x60->+0x30 array.
#include "types/hkConstraintInternal.h"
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

namespace {
// Struct_140b87570_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b87570_v12 {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b87570_v12) == 0x18, "Struct_140b87570_v12 layout");
}

namespace {
// Struct_140b87570_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b87570_v5 {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b87570_v5) == 0x18, "Struct_140b87570_v5 layout");
}

namespace {
// Struct_140b87570_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b87570_Value {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b87570_Value) == 0x20, "Struct_140b87570_Value layout");
}

namespace {
// Struct_140b87570_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b87570_result {
    unsigned char _pad_0[0x8];
    unsigned long long monitorEntry;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b87570_result) == 0x20, "Struct_140b87570_result layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419f64e8[];
extern "C" char DAT_1419c09c0[];
extern "C" void hkpWorldConstraintUtil_removeAndDeleteModifier(void* instance, void* constraintOwner, int n);  // 140b830f0

extern "C" unsigned long long* sub_140b87570(hkpConstraintInstance* instance, hkpConstraintOwner* constraintOwner) {
    constraintOwner->checkAccessRw();
    Struct_140b87570_Value* Value = (Struct_140b87570_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b87570_v5* unk08 = (Struct_140b87570_v5*)Value->timerCursor;
    if ((unsigned long long)unk08 < Value->timerEnd) {
        unk08->label = str_TtEnblConstr;
        unsigned long long timeStamp = __rdtsc();
        unk08->timeStamp = timeStamp;
        Value->timerCursor = (unsigned long long)&unk08->unk10;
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
    Struct_140b87570_result* result = (Struct_140b87570_result*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b87570_result* savedResult = result;
    Struct_140b87570_v12* monitorEntry = (Struct_140b87570_v12*)result->monitorEntry;
    if ((unsigned long long)monitorEntry < result->timerEnd) {
        monitorEntry->label = str_Et;
        unsigned long long t = __rdtsc();
        monitorEntry->timeStamp = t;
        savedResult->monitorEntry = (unsigned long long)&monitorEntry->unk10;
    }
    return (unsigned long long*)result;
}
