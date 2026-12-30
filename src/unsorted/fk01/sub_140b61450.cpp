// name: hkpWorldOperationUtil::replaceMotionObject  // src: LE_MAP (?replaceMotionObject@hkpWorldOperationUtil@@CAXPAVhkpRigidBody@@W4MotionType@hkpMotion@@VhkBool@@2PAVhkpWorld@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b61450: hkpRigidBody motion type / keyframe state transition
#include "types/hkpKeyframedRigidMotion.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpWorld.h"
#include "types/hkpMotion.h"
#include "types/hkpMaxSizeMotion.h"
#include "types/hkpEntity.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b61450_unk158: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140b61450_unk158 {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned char _pad_10[0x148];       // 10
};
}

namespace {
// Struct_140b61450_v33: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b61450_v33 {
    unsigned char unk00[0x150];  // 00
};
}

namespace {
// Struct_140b61450_x19: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b61450_x19 {
    unsigned char _pad_0[0x2];
    unsigned char linearScale;                // 02  src: GUESS (medium)
    unsigned char angularScale;                // 03  src: GUESS (medium)
};
}

namespace {
// Struct_140b61450_v33_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b61450_v33_b {
    unsigned char unk00[0x150];  // 00
};
}

namespace {
// Struct_140b61450_v33_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b61450_v33_c {
    unsigned char _pad_0[0x1];
    unsigned char unk01;  // 01
};
}

namespace {
// Struct_140b61450_cursor: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140b61450_cursor {
    unsigned char _pad_0[0x4];
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
}

namespace {
// Struct_140b61450_a1_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b61450_a1_3 {
    unsigned char _pad_0[0x20];
    char* shape;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    char* motionState;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x12];
    unsigned char qualityType;  // 4A  src: GUESS (medium)
    unsigned char _pad_4B[0x115];
    unsigned char motionType;               // 160  src: GUESS (medium)
    unsigned char deactivationCounter;               // 161  src: GUESS (medium)
    unsigned short lowSelectBits;              // 162  src: GUESS (low)
    unsigned short highSelectBits;              // 164  src: GUESS (low)
    unsigned char _pad_166[0x112];
    char* savedMotion;                       // 278  src: GUESS (medium)
    unsigned char savedQualityType;               // 280  src: GUESS (medium)
    unsigned char _pad_281[0x7];
};
static_assert(sizeof(Struct_140b61450_a1_3) == 0x288, "Struct_140b61450_a1_3 layout");
}

namespace {
// Struct_140b61450_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b61450_a1_2 {
    unsigned char _pad_0[0x150];
    unsigned char motion[0x8];          // 150  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unk158;                // 158
    unsigned char _pad_15C[0x14];
    unsigned char motionState[0x30];         // 170  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char position[0x40];         // 1A0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char rotation[0xB0];         // 1E0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk290[0x8];          // 290  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b61450_a1_2) == 0x298, "Struct_140b61450_a1_2 layout");
}

namespace {
// Struct_140b61450_v8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b61450_v8 {
    unsigned char _pad_0[0x12];
    unsigned char unk12[0x6];  // 12  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b61450_v8) == 0x18, "Struct_140b61450_v8 layout");
}

namespace {
// Struct_140b61450_motion: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b61450_motion {
    unsigned char _pad_0[0xC4];
    short unkC4;                        // C4
    short unkC6;                        // C6
};
static_assert(sizeof(Struct_140b61450_motion) == 0xC8, "Struct_140b61450_motion layout");
}

namespace {
// Struct_140b61450_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b61450_a1 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
    unsigned char _pad_28[0x8];
    char* unk30;  // 30
    unsigned char _pad_38[0x12];
    unsigned char unk4A;  // 4A
    unsigned char _pad_4B[0x115];
    unsigned char unk160;               // 160
    unsigned char unk161;               // 161
    unsigned short unk162;              // 162
    unsigned short unk164;              // 164
    unsigned char _pad_166[0x112];
    char* unk278;                       // 278
    unsigned char unk280;               // 280
    unsigned char _pad_281[0x7];
};
static_assert(sizeof(Struct_140b61450_a1) == 0x288, "Struct_140b61450_a1 layout");
}

namespace {
// Struct_140b61450_v18: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b61450_v18 {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x9];
    unsigned char unk11;  // 11
    unsigned char _pad_12[0x116];
    void* unk128;                       // 128
    unsigned short unk130;              // 130
    unsigned char _pad_132[0x6];
};
static_assert(sizeof(Struct_140b61450_v18) == 0x138, "Struct_140b61450_v18 layout");
}

namespace {
struct RefObj;
struct Swept;
}

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkString_memSet(char* a, char* b, char* c);  // 140aa5f90
extern "C" void hkpEntity_setCachedShapeData(hkpEntity* self, hkpWorld* world, char* shape);  // 140b4b670
extern "C" long long hkpRigidBody_createDynamicRigidMotion(int motionType, float* position, long long rotation, float mass, float* inertiaLocal, long long centreOfMassLocal, int maxLinearVelocity, int maxAngularVelocity, char* memory);  // 140b4db00
extern "C" long long* hkpMotion_ctor_4f2f0(hkpMotion* self);  // 140b4f2f0
extern "C" float bhkRigidBody_GetInverseMass(hkpMotion* self);  // 140b4f4b0
extern "C" __int64 hkpMotion_getMotionStateAndVelocitiesAndDeactivationType(hkpMotion* self, hkpMotion* dst);  // 140b4f650
extern "C" void hkpPrismaticConstraintData_ctor_4f6a0(void* self, void* a2);  // 140b4f6a0
extern "C" float hkpWorld_getCurrentPsiTime(char* a);  // 140b5b3b0
extern "C" long long* hkpKeyframedRigidMotion_ctor_66f80(hkpMaxSizeMotion* self, void* a, void* b);  // 140b66f80
extern "C" void** hkpKeyframedRigidMotion_dtor_66fd0(void** self);  // 140b66fd0
extern "C" long long* hkpFixedRigidMotion_ctor_68f30(long long* self, void* a, void* b);  // 140b68f30
extern "C" void hkSweptTransformUtil_freezeMotionState_02dc0(float time, Swept* s);  // 140c02dc0
extern "C" void* crt_memcpy(void* dst, const void* src, size_t size);  // 1415a97ec

extern "C" float DAT_1419ba8c0[];
extern "C" void* vtbl_1419eb610[];
extern "C" float DAT_141b5be28;
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140b61450(Struct_140b61450_a1_2* body, int newState, bool newStateNeedsInertia, bool oldStateNeedsInertia, hkpWorld* world) {
    hkpEntity* const self_ = (hkpEntity*)body;
    uint64_t motionCopy[40];
    float inertiaLocal[10];

    if (newStateNeedsInertia) {
        if (!oldStateNeedsInertia) {
            Struct_140b61450_v8* unk278 = (Struct_140b61450_v8*)(((Struct_140b61450_a1_3*)body)->savedMotion);
            char* motion = (char*)body->motion;
            ((hkpMotion*)motion)->getMotionStateAndVelocitiesAndDeactivationType((hkpMotion*)unk278);
            *(uint32_t*)unk278->unk12 = 0;
            int remaining = 0x14;
            uint32_t* unk158 = &body->unk158;
            (((Struct_140b61450_a1_3*)body)->qualityType) = (((Struct_140b61450_a1_3*)body)->savedQualityType);
            ptrdiff_t motionOffset = (char*)unk278 - (char*)body;
            do {
                uint32_t secondWord = *(uint32_t*)&((Struct_140b61450_unk158*)((char*)unk158 + motionOffset))[-1].unk04;
                --remaining;
                uint32_t thirdWord = *(uint32_t*)&((Struct_140b61450_unk158*)((char*)unk158 + motionOffset))[-1].unk08;
                uint32_t fourthWord = *(uint32_t*)&((Struct_140b61450_unk158*)((char*)unk158 + motionOffset))[-1].unk0C;
                unk158[-2] = *(uint32_t*)&((Struct_140b61450_unk158*)((char*)unk158 + motionOffset))[-1].unk00;
                unk158[-1] = secondWord;
                unk158[0] = thirdWord;
                unk158[1] = fourthWord;
                unk158 += 4;
            } while (remaining > 0);
            hkString_memSet((char*)body->unk290, 0, 0);
            hkReferencedObject_RemoveReference((RefObj*)unk278);
            hkpEntity_setCachedShapeData(self_, world, (((Struct_140b61450_a1_3*)body)->shape));
        }
        if ((((Struct_140b61450_a1_3*)body)->motionType) != newState && newState != 1) {
            hkpMotion_ctor_4f2f0((hkpMotion*)motionCopy);
            motionCopy[0x25] = 0;
            motionCopy[0] = (uint64_t)vtbl_1419eb610;
            Struct_140b61450_motion* motion = (Struct_140b61450_motion*)body->motion;
            crt_memcpy((char*)&((Struct_140b61450_v33*)((char*)motionCopy + ((char*)motion - (char*)body)))[-1].unk00[0], motion, 0x140);
            ((hkpMotion*)motion)->getInertiaLocal(inertiaLocal);
            float angularScale = str_Empty_11[((Struct_140b61450_x19*)(&motionCopy[0x19]))->angularScale];
            float linearScale = str_Empty_11[((Struct_140b61450_x19*)(&motionCopy[0x19]))->linearScale];
            float mass = bhkRigidBody_GetInverseMass((hkpMotion*)motionCopy);
            hkpRigidBody_createDynamicRigidMotion(
                newState,
                (float*)&motionCopy[0xA],
                (long long)&motionCopy[0x12],
                mass,
                inertiaLocal,
                (long long)&motionCopy[0x14],
                *(int*)&linearScale,
                *(int*)&angularScale,
                (char*)motion);
            hkpMotion_getMotionStateAndVelocitiesAndDeactivationType((hkpMotion*)motionCopy, (hkpMotion*)motion);
            motion->unkC4 = ((Struct_140b61450_motion*)motionCopy)->unkC4;
            motion->unkC6 = ((Struct_140b61450_motion*)motionCopy)->unkC6;
            hkpKeyframedRigidMotion_dtor_66fd0((void**)motionCopy);
        }
    } else {
        hkpMotion_ctor_4f2f0((hkpMotion*)motionCopy);
        motionCopy[0] = (uint64_t)vtbl_1419eb610;
        char* motion = (char*)body->motion;
        motionCopy[0x25] = 0;
        crt_memcpy((char*)&((Struct_140b61450_v33_b*)((char*)motionCopy + (motion - (char*)body)))[-1].unk00[0], motion, 0x140);
        hkpKeyframedRigidMotion* fixedRigidMotion;
        if (newState == 5) {
            if (motion)
                fixedRigidMotion = (hkpKeyframedRigidMotion*)hkpFixedRigidMotion_ctor_68f30((long long*)motion, body->position, body->rotation);
            else
                fixedRigidMotion = 0;
            hkpPrismaticConstraintData_ctor_4f6a0(&fixedRigidMotion->motionState, &motionCopy[4]);
            fixedRigidMotion->deactivationIntegrateCounter = ((Struct_140b61450_v33_c*)(&motionCopy[2]))->unk01;
            float invDelta = *((float*)&motionCopy[0xF] + 1);
            if (invDelta != 0.0f) {
                float t;
                if (world)
                    t = hkpWorld_getCurrentPsiTime((char*)world);
                else
                    t = (kFloat_1_copy10 / invDelta) + *((float*)&motionCopy[0xD] + 1);
                hkSweptTransformUtil_freezeMotionState_02dc0(t, (Swept*)&fixedRigidMotion->motionState);
            }
        } else {
            if (motion)
                fixedRigidMotion = (hkpKeyframedRigidMotion*)hkpKeyframedRigidMotion_ctor_66f80((hkpMaxSizeMotion*)motion, body->position, body->rotation);
            else
                fixedRigidMotion = 0;
            hkpMotion_getMotionStateAndVelocitiesAndDeactivationType((hkpMotion*)motionCopy, fixedRigidMotion);
        }
        if (oldStateNeedsInertia) {
            void*** tls = (void***)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkpMaxSizeMotion* newMotion = (hkpMaxSizeMotion*)((hkMemoryAllocator*)tls[0xB])->blockAlloc(0x140);
            newMotion->memSizeAndFlags = 0x140;
            hkpMotion_ctor_4f2f0(newMotion);
            newMotion->savedMotion = 0;
            *(void***)newMotion = vtbl_1419eb610;
            uint32_t* cursor = (uint32_t*)&motionCopy[1];
            uint16_t memSizeAndFlags = newMotion->memSizeAndFlags;
            int remaining = 0x14;
            ptrdiff_t newMotionOffset = (char*)newMotion - (char*)&motionCopy[1];
            do {
                uint32_t wordA = cursor[-1];
                --remaining;
                uint32_t wordB = cursor[0];
                uint32_t wordC = cursor[1];
                *(uint32_t*)((char*)cursor + newMotionOffset) = cursor[-2];
                *(uint32_t*)&((Struct_140b61450_cursor*)((char*)cursor + newMotionOffset))->unk04 = wordA;
                *(uint32_t*)&((Struct_140b61450_cursor*)((char*)cursor + newMotionOffset))->unk08 = wordB;
                *(uint32_t*)&((Struct_140b61450_cursor*)((char*)cursor + newMotionOffset))->unk0C = wordC;
                cursor += 4;
            } while (remaining > 0);
            newMotion->memSizeAndFlags = memSizeAndFlags;
            newMotion->referenceCount = 1;
            fixedRigidMotion->savedMotion = newMotion;
            fixedRigidMotion->savedQualityTypeIndex = (int8_t)(((Struct_140b61450_a1_3*)body)->qualityType);
            hkpEntity_setCachedShapeData(self_, world, (((Struct_140b61450_a1_3*)body)->shape));
        } else {
            fixedRigidMotion->setStoredMotion((hkpMaxSizeMotion*)motionCopy[0x25]);
            fixedRigidMotion->savedQualityTypeIndex = motionCopy[0x26];
        }
        self_->solverData = 0;
        (((Struct_140b61450_a1_3*)body)->qualityType) = (newState != 5);
        hkpKeyframedRigidMotion_dtor_66fd0((void**)motionCopy);
    }

    (((Struct_140b61450_a1_3*)body)->motionState) = (char*)body->motionState;
    if (world) {
        uint32_t worldCounter = world->dynamicsStepInfo.solverInfo.deactivationIntegrateCounter;
        uint32_t bodyCounter = (((Struct_140b61450_a1_3*)body)->deactivationCounter);
        uint32_t rdx = world->dynamicsStepInfo.solverInfo.deactivationNumInactiveFramesSelectFlag[1];
        uint32_t flagMaskLow = world->dynamicsStepInfo.solverInfo.deactivationNumInactiveFramesSelectFlag[0];
        if ((uint8_t)(worldCounter & 3) < (uint8_t)(bodyCounter & 3))
            flagMaskLow = ~flagMaskLow;
        flagMaskLow <<= 14;
        if ((int)worldCounter < (int)bodyCounter)
            rdx = ~rdx;
        rdx <<= 14;
        (((Struct_140b61450_a1_3*)body)->lowSelectBits) = ((((Struct_140b61450_a1_3*)body)->lowSelectBits) & 0x3FFF) | (uint16_t)flagMaskLow;
        (((Struct_140b61450_a1_3*)body)->highSelectBits) = ((((Struct_140b61450_a1_3*)body)->highSelectBits) & 0x3FFF) | (uint16_t)rdx;
    }
}
