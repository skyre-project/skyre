// name: hkpResponseModifier_SetInvMassScaling  // src: GUESS (confidence: medium) (gets the contact constraint of the event and puts a mass changer atom with both inverse mass factors on it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a 0x50-byte mass-change record (trace-stamped) and fills two 16-byte slots from a5/a6.
#include "types/hkMemoryAllocator.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpConstraintInstance.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b86be0_v13: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b86be0_v13 {
    unsigned char _pad_0[0x30];
    unsigned char massFactorsA[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char massFactorsB[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b86be0_v13) == 0x48, "Struct_140b86be0_v13 layout");
}

extern "C" char DAT_1419f6480[];
extern "C" char DAT_1419c09c0[];
extern "C" unsigned int DAT_14325a8e0;
extern "C" unsigned int DAT_14325a844;
extern "C" short* hkpConstraintInstance_FindModifierAtom(hkpConstraintInstance* a, unsigned int b);  // 140b83270
extern "C" void hkpWorldConstraintUtil_addModifier(hkpConstraintInstance* self, long long* constraintOwner, short* param_3);  // 140b82f10

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140b86be0(void* contactManager /* src: GUESS (medium) */, long long entPtr /* src: GUESS (medium) */, long long unusedArg /* src: GUESS (low) */, void* constraintOwner, void* massFactorsA /* src: GUESS (medium) */, void* massFactorsB /* src: GUESS (medium) */) {
    void* result = (*(void* (**)(void*))(*(char**)contactManager + 0x80))(contactManager);
    hkpConstraintInstance* instance = (hkpConstraintInstance*)result;
    if (result) {
        (*(void (**)(void*))(*(char**)constraintOwner + 0x30))(constraintOwner);
        hkMonitorStream* Value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
        hkMonitorStream__TimerCommand* rec = (hkMonitorStream__TimerCommand*)Value->end;
        if ((unsigned long long)rec < (unsigned long long)Value->capacityMinusPadding) {
            rec->name = (const char *)str_TtSetMassChang;
            rec->timeStamp = __rdtsc();
            Value->end = (char *)(long long)&rec->next;
        }
        Struct_140b86be0_v13* modifierAtom = (Struct_140b86be0_v13*)hkpConstraintInstance_FindModifierAtom(instance, 0x1B);
        if (!modifierAtom) {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* mm = tls->heap;
            short* newAtom = (short*)mm->blockAlloc(0x50);
            modifierAtom = (Struct_140b86be0_v13*)newAtom;
            if (newAtom) {
                newAtom[0] = 0x1B;
                newAtom[8] = 0x50;
            } else {
                modifierAtom = nullptr;
            }
            hkpWorldConstraintUtil_addModifier(instance, (long long*)constraintOwner, (short*)modifierAtom);
        }
        __m128i massVec;
        char* otherFactors;
        if (entPtr == (long long)instance->entities[0]) {
            massVec = *(__m128i*)massFactorsA;
            otherFactors = (char*)massFactorsB;
        } else {
            massVec = *(__m128i*)massFactorsB;
            otherFactors = (char*)massFactorsA;
        }
        *(__m128i*)modifierAtom->massFactorsA = massVec;
        *(__m128i*)modifierAtom->massFactorsB = *(__m128i*)otherFactors;
        hkMonitorStream* monitorStream = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
        result = monitorStream;
        hkMonitorStream__TimerCommand* rec2 = (hkMonitorStream__TimerCommand*)monitorStream->end;
        if ((unsigned long long)rec2 < (unsigned long long)monitorStream->capacityMinusPadding) {
            rec2->name = (const char *)str_Et;
            unsigned long long t = __rdtsc();
            rec2->timeStamp = t;
            monitorStream->end = (char *)(long long)&rec2->next;
            result = (void*)t;
        }
    }
    return result;
}
