// name: TESForm::LoadTaggedRefPointer  // src: GUESS (confidence: low) (reads tagged object from stream, refcount-swaps the slot, resolves form key via LookupByID, RTTI-cas)
// sub_14055def0: swap refcounted pointer in *a1 with sub_140855090(a2), then store RTTI-cast of sub_1401e5860(form key) at (*a1)+0x10.
#include "types/TESObjectWEAP.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names
struct TESForm;
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da: RTDynamicCast
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420df648[];

extern "C" TESObjectWEAP* sub_14055def0(volatile long** slot /* src: GUESS (medium) */, BGSLoadGameBuffer* key /* src: GUESS (low) */) {
    CombatProjectileAimController* newObj = ReadTaggedObject_55090(key);  // src: GUESS (medium)
    NiRefObject* oldObj = (NiRefObject*)*slot;  // src: GUESS (medium)
    if ((void*)oldObj != (void*)newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)(&newObj->_refCount));
        *slot = (volatile long*)newObj;
        // refcount release of the previous object
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
            oldObj->DeleteThis();
    }
    unsigned formKey = 0;  // src: GUESS (medium)
    key->ReadTag3((int*)&formKey);
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium)
    TESObjectWEAP* castResult = (TESObjectWEAP*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESObjectWEAP_TypeDescriptor, 0);  // src: GUESS (medium)
    if (*slot)
        *(void**)((char*)*slot + 0x10) = castResult;
    return castResult;  // src: GUESS (low)
}
