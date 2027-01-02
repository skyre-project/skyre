// name: hkpResponseModifier::SetInvMassScalingForContact  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b86d30: vtable-gated event record, find-or-create 0x50 record, write two xmm slots, log second event.
#include "types/hkMemoryAllocator.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpConstraintInstance.h"
#include "types/hkpSimulationIsland.h"
#include "types/hkpSimpleConstraintContactMgr.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b86d30_v12: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b86d30_v12 {
    unsigned char _pad_0[0x30];
    unsigned char massFactorsA[0xC];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float massScaleA;                        // 3C  src: GUESS (low)
    unsigned char massFactorsB[0xC];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float massScaleB;                        // 4C  src: GUESS (low)
};
static_assert(sizeof(Struct_140b86d30_v12) == 0x50, "Struct_140b86d30_v12 layout");
}

namespace {
// Struct_140b86d30_v15: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b86d30_v15 {
    unsigned char _pad_0[0x30];
    unsigned char massFactorsA[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char massFactorsB[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b86d30_v15) == 0x48, "Struct_140b86d30_v15 layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1419f6480[];
extern "C" char DAT_1419c09c0[];
extern "C" char DAT_141829440[];
extern "C" short* hkpConstraintInstance_FindModifierAtom(hkpConstraintInstance* self, unsigned int param_2);  // 140b83270
extern "C" void hkpWorldConstraintUtil_addModifier(hkpConstraintInstance* self, long long* constraintOwner, short* param_3);  // 140b82f10

extern "C" void* sub_140b86d30(hkpSimpleConstraintContactMgr* self, long long entPtr /* src: GUESS (medium) */, hkpSimulationIsland* constraintOwner, __m128* invMass /* src: GUESS (medium) */) {
    void* result = self->getConstraintInstance();
    hkpConstraintInstance* instance = (hkpConstraintInstance*)result;
    if (result) {
        constraintOwner->checkAccessRw();
        hkMonitorStream* Value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
        hkMonitorStream__TimerCommand* unk08 = (hkMonitorStream__TimerCommand*)Value->end;
        if ((unsigned long long)unk08 < ((unsigned long long)Value->capacityMinusPadding)) {
            unk08->name = (const char *)str_TtSetMassChang;
            unsigned long long timeStamp = __rdtsc();
            unk08->timeStamp = timeStamp;
            Value->end = (char *)(unsigned long long)&unk08->next;
        }
        Struct_140b86d30_v12* modifierAtom = (Struct_140b86d30_v12*)hkpConstraintInstance_FindModifierAtom(instance, 0x1B);
        if (modifierAtom) {
            __m128 inverseMassFactors = *invMass;
            if (entPtr == (long long)instance->entities[0])
                *(__m128*)modifierAtom->massFactorsA = inverseMassFactors;
            else
                *(__m128*)modifierAtom->massFactorsB = inverseMassFactors;
            if (modifierAtom->massScaleA == 0.0f && modifierAtom->massScaleB == 0.0f) {
                *(unsigned int*)&modifierAtom->massScaleA = 0x3F800000;
                *(unsigned int*)&modifierAtom->massScaleB = 0x3F800000;
            }
        } else {
            hkMemoryRouter* memoryRouter = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            short* newAtom = (short*)memoryRouter->heap->blockAlloc(0x50);
            Struct_140b86d30_v15* object = (Struct_140b86d30_v15*)newAtom;
            if (newAtom) {
                newAtom[0] = 0x1B;
                newAtom[8] = 0x50;
            } else {
                object = nullptr;
            }
            hkpWorldConstraintUtil_addModifier(instance, (long long*)constraintOwner, (short*)object);
            if (entPtr == (long long)instance->entities[0]) {
                *(__m128*)object->massFactorsA = *invMass;
                *(__m128*)object->massFactorsB = *(__m128*)kVec4_1;
            } else {
                *(__m128*)object->massFactorsA = *(__m128*)kVec4_1;
                *(__m128*)object->massFactorsB = *invMass;
            }
        }
        hkMonitorStream* r = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
        hkMonitorStream* monitorStream = r;
        hkMonitorStream__TimerCommand* timerCommand = (hkMonitorStream__TimerCommand*)r->end;
        if ((unsigned long long)timerCommand < ((unsigned long long)r->capacityMinusPadding)) {
            timerCommand->name = (const char *)str_Et;
            result = (void*)__rdtsc();
            timerCommand->timeStamp = (unsigned int)(unsigned long long)result;
            monitorStream->end = (char *)(unsigned long long)&timerCommand->next;
        }
    }
    return result;
}
