// name: Papyrus_ObjectReference_SetLockLevel  // src: EXE (Papyrus native registration "ObjectReference"."SetLockLevel")
#include "types/REFR_LOCK.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
struct REFR_LOCK;
extern "C" unsigned char REFR_LOCK_SetLocked(REFR_LOCK* self, char on);  // 140180d30

extern "C" void* sub_140a48f50(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, s64 reserved2 /* src: GUESS (low) */, TESObjectREFR* form /* src: GUESS (medium) */, char value /* src: GUESS (medium) */) {
    char createdLock = 0;  // src: GUESS (medium)
    // Look up the existing lock record first; create one only if missing.
    REFR_LOCK* lockState = (REFR_LOCK*)form->GetLock();  // src: GUESS (medium)
    if (!lockState) {
        createdLock = 1;
        lockState = (REFR_LOCK*)form->AddLock();  // src: GUESS (low)
        if (!lockState)
            return lockState;  // src: GUESS (low)
    }
    lockState->baseLevel = value;
    if (createdLock)
        REFR_LOCK_SetLocked(lockState, 0);  // src: GUESS (low)
    form->AddLockChange();
    // Mark the form altered so the change gets saved.
    return ((void* (*)(TESForm*, char))(*(const TESForm_vtbl**)(form))->SetAltered)(form, 1);
}
