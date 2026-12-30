// name: hkpResponseModifier::setSurfaceVelocity  // src: HAVOK_SDK (similar code, object vote 0.835; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpResponseModifier::setSurfaceVelocity(hkpDynamicsContactMgr *,hkpRigidBody *,hkpConstraintOwner &,hkVector4 const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Trace-record helper: TtSetSurfVel. Updates or allocates a 0x40 record and calls sub_140b82f10.
#include "types/hkMemoryAllocator.h"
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
// Struct_140b87160_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b87160_v10 {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b87160_v10) == 0x18, "Struct_140b87160_v10 layout");
}

namespace {
// Struct_140b87160_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b87160_v17 {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b87160_v17) == 0x18, "Struct_140b87160_v17 layout");
}

namespace {
// Struct_140b87160_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b87160_Value {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b87160_Value) == 0x20, "Struct_140b87160_Value layout");
}

namespace {
// Struct_140b87160_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b87160_rec {
    short atomType;  // 00  src: GUESS (medium)
    unsigned char _pad_2[0xE];
    short atomSize;  // 10  src: GUESS (medium)
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_140b87160_rec) == 0x18, "Struct_140b87160_rec layout");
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
        Struct_140b87160_Value* Value = (Struct_140b87160_Value*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140b87160_v10* unk08 = (Struct_140b87160_v10*)Value->timerCursor;
        if ((unsigned long long)unk08 < Value->timerEnd) {
            unk08->label = str_TtSetSurfVel;
            unsigned long long timeStamp = __rdtsc();
            unk08->timeStamp = timeStamp;
            Value->timerCursor = (unsigned long long)&unk08->unk10;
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
            Struct_140b87160_rec* rec = (Struct_140b87160_rec*)mm->blockAlloc(0x40);
            if (rec) {
                rec->atomType = 0x1D;
                rec->atomSize = 0x40;
            }
            *(__m128*)((Struct_140b87160_rec_2*)rec)->surfaceVelocity = velVec;
            hkpWorldConstraintUtil_addModifier(instance, (long long*)constraintOwner, (short*)rec);
        }
        result = TlsGetValue(hkMonitorStream_m_instance);
        Struct_140b87160_v16* savedResult = (Struct_140b87160_v16*)result;
        Struct_140b87160_v17* monitorEntry = (Struct_140b87160_v17*)savedResult->monitorEntry;
        if ((unsigned long long)monitorEntry < savedResult->timerEnd) {
            monitorEntry->label = str_Et;
            result = (void*)__rdtsc();
            monitorEntry->timeStamp = (unsigned int)(unsigned long long)result;
            savedResult->monitorEntry = (unsigned long long)&monitorEntry->unk10;
        }
    }
    return result;
}
