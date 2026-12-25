// name: Papyrus_Game_FindClosestReferenceOfType  // src: EXE (Papyrus native registration "Game"."FindClosestReferenceOfType")
#include "types/NiRefObject.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESForm.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct TES;

// Opaque_140a241a0_closest: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a241a0_closest;

// Opaque_140a241a0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a241a0_context;

extern "C" bool sub_1401aa430(void* mgr, void* form, float* pos, float radius, char** out);
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" TES* DAT_1432303b8;
extern "C" int DAT_14219e55c;

// FindClosestReferenceOfType: look up the closest ref of a base form near (posX, posY, posZ); logs if the form is invalid.
extern "C" void* sub_140a241a0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned logCategory /* src: GUESS (low) */, Opaque_140a241a0_context* context /* src: GUESS (low) */, TESForm* baseForm /* src: GUESS (high) */, float posX /* src: GUESS (medium) */, float posY /* src: GUESS (medium) */, float posZ /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */) {
    char* outRef[2];  // src: GUESS (medium)
    float searchPos[3];  // src: GUESS (medium)
    unsigned handleKey;  // src: GUESS (medium)
    Opaque_140a241a0_closest* closest = 0;  // src: GUESS (high)
    outRef[1] = (char*)(intptr_t)-2;
    if (baseForm && baseForm->IsBoundObject()) {
        handleKey = BSUntypedPointerHandle_16_10_hNull;
        outRef[0] = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleKey, outRef);
        searchPos[0] = posX;
        searchPos[1] = posY;
        searchPos[2] = posZ;
        if (sub_1401aa430(g_tes, baseForm, searchPos, radius, outRef))
            closest = (Opaque_140a241a0_closest*)outRef[0];
        if (outRef[0]) {
            // Drop the reference taken by the smart-pointer lookup; destroy the object when the count hits a 0x400 boundary.
            char* refData = outRef[0] + 0x20;  // src: GUESS (medium)
            volatile long* refCount = (volatile long*)(outRef[0] + 0x28);  // src: GUESS (medium)
            long oldCount = _InterlockedExchangeAdd(refCount, -1);  // src: GUESS (medium)
            if ((((unsigned)oldCount - 1) & 0x3FF) == 0)
                ((NiRefObject*)refData)->DeleteThis();
        }
    } else {
        self->PostErrorToLogger_2("None or invalid form type as Base object for FindClosestReferenceOfType", logCategory, 2);
    }
    return closest;  // src: GUESS (low)
}
