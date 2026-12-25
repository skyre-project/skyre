// name: Papyrus_ObjectReference_Lock  // src: EXE (Papyrus native registration "ObjectReference"."Lock")
// Conditional state update on a0 with optional post-processing and a final virtual dispatch (sub_140a46370).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
struct REFR_LOCK;
struct TESObjectREFR;

// Opaque_140a46370_attached: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a46370_attached;
extern "C" unsigned char REFR_LOCK_SetLocked(REFR_LOCK* self, char on);  // 140180d30
extern "C" bool BGSOpenCloseForm_SetOpenState(void* self, char a, char b);  // 1401d9eb0
extern "C" bool TESObjectREFR_GetAction(TESObjectREFR* a, unsigned int b);  // 1402e7a20
extern "C" void* TESObjectREFR_GetTeleport(TESObjectREFR* a);  // 140301090
extern "C" void DoorTeleportData_SetConnectedCellsPublic(void* a, TESObjectREFR* b, unsigned char c);  // 140191c00

extern "C" long long sub_140a46370(BSScript__Internal__VirtualMachine* apVM /* name src: FO4_PDB */, long long auiStackID /* name src: FO4_PDB */, TESObjectREFR* apSelf /* name src: FO4_PDB */, char lockOn /* src: GUESS (medium) */, char notifyAttached /* src: GUESS (low) */) {
    long long lockData;  // src: GUESS (medium)
    // Turning the lock on first clears any open state (sub_1401d9eb0 = SetOpenState).
    if (lockOn && TESObjectREFR_GetAction(apSelf, 4)) {
        BGSOpenCloseForm_SetOpenState(apSelf, 0, 1);
    }
    lockData = (long long)apSelf->GetLock();  // src: GUESS (low)
    // Create a lock entry only when turning the lock on and none exists yet.
    if (lockData || (lockOn && (lockData = (long long)apSelf->AddLock()) != 0)) {
        REFR_LOCK_SetLocked((REFR_LOCK*)lockData, lockOn);  // src: GUESS (low)
        apSelf->AddLockChange();
        if (notifyAttached) {
            Opaque_140a46370_attached* attached = (Opaque_140a46370_attached*)TESObjectREFR_GetTeleport(apSelf);  // src: GUESS (low)
            if (attached) DoorTeleportData_SetConnectedCellsPublic(attached, apSelf, lockOn ^ 1);
        }
        // vtbl slot 024 = SetAltered(self, set); result is passed through unchanged.
        return ((long long (*)(TESForm*, bool))(*(const TESForm_vtbl**)(apSelf))->SetAltered)(apSelf, true);
    }
    return lockData;  // src: GUESS (low)
}
