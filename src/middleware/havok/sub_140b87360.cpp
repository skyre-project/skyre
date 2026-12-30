// name: hkpResponseModifier::setLowSurfaceViscosity  // src: HAVOK_SDK (similar code, object vote 0.928, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpResponseModifier::setLowSurfaceViscosity(hkpDynamicsContactMgr *,hkpConstraintOwner &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b87360: vfunc-gated TLS trace-record writer ("TtSetSurfVisc"), with conditional 0x30-byte record alloc.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpDynamicsContactMgr.h"
#include "types/hkpConstraintOwner.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b87360_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b87360_v11 {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b87360_v11) == 0x18, "Struct_140b87360_v11 layout");
}

namespace {
// Struct_140b87360_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b87360_v6 {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b87360_v6) == 0x18, "Struct_140b87360_v6 layout");
}

namespace {
// Struct_140b87360_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b87360_Value {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b87360_Value) == 0x20, "Struct_140b87360_Value layout");
}

namespace {
// Struct_140b87360_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b87360_v10 {
    unsigned char _pad_0[0x8];
    unsigned long long monitorEntry;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b87360_v10) == 0x20, "Struct_140b87360_v10 layout");
}

extern "C" char DAT_1419f64c8[];
extern "C" char DAT_1419c09c0[];
extern "C" unsigned int DAT_14325a8e0;
extern "C" unsigned int DAT_14325a844;
extern "C" void* hkpConstraintInstance_FindModifierAtom(void* p, unsigned int v);  // 140b83270
extern "C" void hkpWorldConstraintUtil_addModifier(long long self, long long* constraintOwner, short* param_3);  // 140b82f10

extern "C" void* sub_140b87360(hkpDynamicsContactMgr* manager, hkpConstraintOwner* constraintOwner) {
    void* result = manager->getConstraintInstance();
    void* instance = result;
    if (result) {
        constraintOwner->checkAccessRw();
        Struct_140b87360_Value* Value = (Struct_140b87360_Value*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140b87360_v6* unk08 = (Struct_140b87360_v6*)Value->timerCursor;
        if ((unsigned long long)unk08 < Value->timerEnd) {
            unk08->label = str_TtSetSurfVisc;
            unk08->timeStamp = __rdtsc();
            Value->timerCursor = (unsigned long long)&unk08->unk10;
        }
        if (!hkpConstraintInstance_FindModifierAtom(instance, 0x1c)) {
            hkMemoryRouter* tl = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* mgr = tl->heap;
            unsigned short* p = (unsigned short*)mgr->blockAlloc(0x30);
            if (p) {
                p[0] = 0x1c;
                p[8] = 0x30;
            }
            hkpWorldConstraintUtil_addModifier((long long)instance, (long long*)constraintOwner, (short*)p);
        }
        result = TlsGetValue(hkMonitorStream_m_instance);
        Struct_140b87360_v10* savedResult = (Struct_140b87360_v10*)result;
        Struct_140b87360_v11* monitorEntry = (Struct_140b87360_v11*)savedResult->monitorEntry;
        if ((unsigned long long)monitorEntry < savedResult->timerEnd) {
            monitorEntry->label = str_Et;
            result = (void*)__rdtsc();
            monitorEntry->timeStamp = (unsigned int)(unsigned long long)result;
            savedResult->monitorEntry = (unsigned long long)&monitorEntry->unk10;
        }
    }
    return result;
}
