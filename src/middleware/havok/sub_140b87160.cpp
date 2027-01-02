// name: hkpResponseModifier::setSurfaceVelocity  // src: HAVOK_SDK (similar code, object vote 0.835; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpResponseModifier::setSurfaceVelocity(hkpDynamicsContactMgr *,hkpRigidBody *,hkpConstraintOwner &,hkVector4 const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Trace-record helper: TtSetSurfVel. Updates or allocates a 0x40 record and calls sub_140b82f10.
#include "types/hkMemoryAllocator.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/hkpModifierConstraintAtom.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpDynamicsContactMgr.h"
#include "types/hkpConstraintOwner.h"
#include "types/hkpConstraintInstance.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b87160_rec_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b87160_rec_2 {
    unsigned char _pad_0[0x30];
    unsigned char surfaceVelocity[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b87160_rec_2) == 0x38, "Struct_140b87160_rec_2 layout");
}

namespace {
// Struct_140b87160_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b87160_p {
    unsigned char _pad_0[0x30];
    unsigned char surfaceVelocity[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b87160_p) == 0x38, "Struct_140b87160_p layout");
}

namespace {
// Struct_140b87160_v16: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b87160_v16 {
    unsigned char _pad_0[0x8];
    unsigned long long monitorEntry;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b87160_v16) == 0x20, "Struct_140b87160_v16 layout");
}

extern "C" void hkpWorldConstraintUtil_addModifier(hkpConstraintInstance* self, long long* constraintOwner, short* param_3);  // 140b82f10
extern "C" void* hkpConstraintInstance_FindModifierAtom(hkpConstraintInstance*, unsigned int);  // 140b83270
extern "C" unsigned long DAT_14325a8e0;
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_1419f64a8[];
extern "C" char DAT_1419c09c0[];
extern "C" char DAT_141864da0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140b87160(hkpDynamicsContactMgr* manager, long long body, hkpConstraintOwner* constraintOwner, __m128* velWorld) {
    void* result = manager->getConstraintInstance();
    hkpConstraintInstance* instance = (hkpConstraintInstance*)result;
    if (result) {
        constraintOwner->checkAccessRw();
        hkMonitorStream* Value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
        hkMonitorStream__TimerCommand* unk08 = (hkMonitorStream__TimerCommand*)Value->end;
        if ((unsigned long long)unk08 < ((unsigned long long)Value->capacityMinusPadding)) {
            unk08->name = (const char *)str_TtSetSurfVel;
            unsigned long long timeStamp = __rdtsc();
            unk08->timeStamp = timeStamp;
            Value->end = (char *)(unsigned long long)&unk08->next;
        }
        __m128 velVec = *velWorld;
        if ((long long)instance->entities[0] == body)
            velVec = _mm_xor_ps(velVec, *(__m128*)kMask_AllS);
        Struct_140b87160_p* p = (Struct_140b87160_p*)hkpConstraintInstance_FindModifierAtom(instance, 0x1D);
        if (p) {
            *(__m128*)&p->surfaceVelocity = velVec;
        } else {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* mm = tls->heap;
            hkpModifierConstraintAtom* rec = (hkpModifierConstraintAtom*)mm->blockAlloc(0x40);
            if (rec) {
                rec->type = 0x1D;
                rec->modifierAtomSize = 0x40;
            }
            *(__m128*)((Struct_140b87160_rec_2*)rec)->surfaceVelocity = velVec;
            hkpWorldConstraintUtil_addModifier(instance, (long long*)constraintOwner, (short*)rec);
        }
        result = TlsGetValue(hkMonitorStream_m_instance);
        Struct_140b87160_v16* savedResult = (Struct_140b87160_v16*)result;
        hkMonitorStream__TimerCommand* monitorEntry = (hkMonitorStream__TimerCommand*)savedResult->monitorEntry;
        if ((unsigned long long)monitorEntry < savedResult->timerEnd) {
            monitorEntry->name = (const char *)str_Et;
            result = (void*)__rdtsc();
            monitorEntry->timeStamp = (unsigned int)(unsigned long long)result;
            savedResult->monitorEntry = (unsigned long long)&monitorEntry->next;
        }
    }
    return result;
}
