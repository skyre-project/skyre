// name: hkpResponseModifier::setImpulseScalingForContact  // src: HAVOK_SDK (similar code, object vote 0.925, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpResponseModifier::setImpulseScalingForContact(hkpDynamicsContactMgr *,hkpRigidBody *,hkpRigidBody *,hkpConstraintOwner &,float,float))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpConstraintInstance.h"
#include "types/hkpRigidBody.h"
#include "types/hkpDynamicsContactMgr.h"
#include "types/hkpConstraintOwner.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b87010_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b87010_v10 {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b87010_v10) == 0x18, "Struct_140b87010_v10 layout");
}

namespace {
// Struct_140b87010_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b87010_v16 {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b87010_v16) == 0x18, "Struct_140b87010_v16 layout");
}

namespace {
// Struct_140b87010_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b87010_Value {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b87010_Value) == 0x20, "Struct_140b87010_Value layout");
}

namespace {
// Struct_140b87010_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b87010_obj {
    unsigned short atomType;  // 00  src: GUESS (medium)
    unsigned char _pad_2[0xE];
    unsigned short atomSize;  // 10  src: GUESS (medium)
    unsigned char _pad_12[0x1E];
    float usedImpulseFraction;                        // 30  src: GUESS (low)
    float maxAcceleration;                        // 34  src: GUESS (low)
};
static_assert(sizeof(Struct_140b87010_obj) == 0x38, "Struct_140b87010_obj layout");
}

namespace {
// Struct_140b87010_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b87010_v12 {
    unsigned char _pad_0[0x30];
    float usedImpulseFraction;                        // 30  src: GUESS (low)
    float maxAcceleration;                        // 34  src: GUESS (low)
};
static_assert(sizeof(Struct_140b87010_v12) == 0x38, "Struct_140b87010_v12 layout");
}

namespace {
// Struct_140b87010_v15: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b87010_v15 {
    unsigned char _pad_0[0x8];
    unsigned long long monitorEntry;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b87010_v15) == 0x20, "Struct_140b87010_v15 layout");
}

extern "C" void hkpWorldConstraintUtil_addModifier(long long self, long long* constraintOwner, short* param_3);  // 140b82f10
extern "C" void* hkpConstraintInstance_FindModifierAtom(long long, int);  // 140b83270
extern "C" unsigned int DAT_14325a8e0;
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1419f6490[];
extern "C" char DAT_1419c09c0[];

// Records a soft-contact TLS trace entry, then finds/creates a 0x1a record and sets its two floats.
extern "C" void* sub_140b87010(hkpDynamicsContactMgr* manager, hkpRigidBody* bodyA, hkpRigidBody* bodyB, hkpConstraintOwner* constraintOwner, float usedImpulseFraction, float maxAcceleration) {
    hkpConstraintInstance* instance = manager->getConstraintInstance();
    if (instance) {
        constraintOwner->checkAccessRw();
        Struct_140b87010_Value* Value = (Struct_140b87010_Value*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140b87010_v10* unk08 = (Struct_140b87010_v10*)Value->timerCursor;
        if ((unsigned long long)unk08 < Value->timerEnd) {
            unk08->label = str_TtSetSoftContact;
            unsigned long long timeStamp = __rdtsc();
            unk08->timeStamp = timeStamp;
            Value->timerCursor = (unsigned long long)&unk08->unk10;
        }
        Struct_140b87010_v12* modifierAtom = (Struct_140b87010_v12*)hkpConstraintInstance_FindModifierAtom((long long)instance, 0x1a);
        if (modifierAtom) {
            modifierAtom->usedImpulseFraction = usedImpulseFraction;
            modifierAtom->maxAcceleration = maxAcceleration;
        } else {
            hkMemoryRouter* tb = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* mm = tb->heap;
            Struct_140b87010_obj* obj = (Struct_140b87010_obj*)mm->blockAlloc(0x40);
            if (obj) {
                obj->atomType = 0x1a;
                obj->atomSize = 0x40;
                *(unsigned int*)&obj->usedImpulseFraction = 0x3DCCCCCD;
                *(unsigned int*)&obj->maxAcceleration = 0x41A00000;
            }
            obj->usedImpulseFraction = usedImpulseFraction;
            obj->maxAcceleration = maxAcceleration;
            hkpWorldConstraintUtil_addModifier((long long)instance, (long long*)constraintOwner, (short*)obj);
        }
        Struct_140b87010_v15* result = (Struct_140b87010_v15*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140b87010_v16* monitorEntry = (Struct_140b87010_v16*)result->monitorEntry;
        if ((unsigned long long)monitorEntry < result->timerEnd) {
            monitorEntry->label = str_Et;
            unsigned long long t = __rdtsc();
            monitorEntry->timeStamp = t;
            result->monitorEntry = (unsigned long long)&monitorEntry->unk10;
        }
        return result;
    }
    return instance;
}
