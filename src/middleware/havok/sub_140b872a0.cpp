// name: hkpResponseModifier::clearSurfaceVelocity  // src: HAVOK_SDK (between matched neighbours of the same object 0.906; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpResponseModifier::clearSurfaceVelocity(hkpDynamicsContactMgr *,hkpConstraintOwner &,hkpRigidBody *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b872a0: vtable-dispatched profiled call; TLS record writes around sub_140b830f0(result, a2, 0x1d).
#include "types/hkpDynamicsContactMgr.h"
#include "types/hkpConstraintOwner.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b872a0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b872a0_v6 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b872a0_v6) == 0x18, "Struct_140b872a0_v6 layout");
}

namespace {
// Struct_140b872a0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b872a0_v9 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b872a0_v9) == 0x18, "Struct_140b872a0_v9 layout");
}

namespace {
// Struct_140b872a0_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b872a0_Value {
    unsigned char _pad_0[0x8];
    unsigned long long writeCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b872a0_Value) == 0x20, "Struct_140b872a0_Value layout");
}

namespace {
// Struct_140b872a0_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b872a0_result {
    unsigned char _pad_0[0x8];
    unsigned long long monitorEntry;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b872a0_result) == 0x20, "Struct_140b872a0_result layout");
}

extern "C" void* hkpWorldConstraintUtil_removeAndDeleteModifier(void*, void*, unsigned int);  // 140b830f0
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419f64b8[];
extern "C" char DAT_1419c09c0[];

extern "C" void* sub_140b872a0(hkpDynamicsContactMgr* manager, hkpConstraintOwner* constraintOwner) {
    Struct_140b872a0_result* result = (Struct_140b872a0_result*)manager->getConstraintInstance();
    Struct_140b872a0_result* instance = result;
    if (result) {
        constraintOwner->checkAccessRw();
        Struct_140b872a0_Value* Value = (Struct_140b872a0_Value*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140b872a0_v6* unk08 = (Struct_140b872a0_v6*)Value->writeCursor;
        if ((unsigned long long)unk08 < Value->bufferEnd) {
            unk08->timerName = str_TtClrSurfVel;
            unsigned long long timeStamp = __rdtsc();
            unk08->timeStamp = timeStamp;
            Value->writeCursor = (unsigned long long)&unk08->nextRecord;
        }
        hkpWorldConstraintUtil_removeAndDeleteModifier(instance, constraintOwner, 0x1D);
        result = (Struct_140b872a0_result*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140b872a0_result* savedResult = result;
        Struct_140b872a0_v9* monitorEntry = (Struct_140b872a0_v9*)result->monitorEntry;
        if ((unsigned long long)monitorEntry < result->bufferEnd) {
            monitorEntry->timerName = str_Et;
            result = (Struct_140b872a0_result*)__rdtsc();
            monitorEntry->timestamp = (unsigned int)(unsigned long long)result;
            savedResult->monitorEntry = (unsigned long long)&monitorEntry->nextRecord;
        }
    }
    return result;
}
