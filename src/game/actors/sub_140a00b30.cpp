// name: Papyrus_Actor_GetForcedLandingMarker  // src: EXE (Papyrus native registration "Actor"."GetForcedLandingMarker")
// Resolves handle via sub_1401722a0/sub_14017ed00, then releases the refcounted object (vtbl slot 1 when count&0x3FF hits 0).
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/BSHandleRefObject.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include <intrin.h>

extern "C" unsigned int* ExtraDataList_GetForcedLandingMarker(void* list, void* out);  // 1401722a0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00

extern "C" long long sub_140a00b30(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, long long extra /* src: GUESS (low) */, Actor* owner /* src: GUESS (medium) */) throw(...) {
    // owner == -0x70 is the null-object sentinel: the list lives at owner + 0x70
    if (((long long)owner) == -0x70)
        return 0;
    unsigned handleIndex;  // src: GUESS (medium)
    unsigned* handle = ExtraDataList_GetForcedLandingMarker((void*)((long long)owner + 0x70), &handleIndex);  // src: GUESS (medium)
    long long smartPtr = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &smartPtr);
    TESObjectREFR* obj = (TESObjectREFR*)smartPtr;  // src: GUESS (medium)
    if (obj) {
        char* releaser = (char*)&static_cast<BSHandleRefObject&>(*obj);  // src: GUESS (medium)
        // refcount lives at obj + 0x28; the low 10 bits gate the release call
        unsigned oldCount = _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);  // src: GUESS (medium)
        if (((oldCount - 1) & 0x3FF) == 0)
            ((NiRefObject*)releaser)->DeleteThis();
    }
    return (long long)obj;  // src: GUESS (low)
}
