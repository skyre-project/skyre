// name: Papyrus_Weapon_Fire  // src: EXE (Papyrus native registration "Weapon"."Fire")
#include "types/TESAmmo.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectWEAP.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct TESForm;
struct TESObjectREFR;
struct TESObjectWEAP;
extern "C" void TESObjectWEAP_Fire(TESObjectWEAP* weap, TESObjectREFR* ref, void* ammo, TESForm* arg4, void* arg5);  // 14028c450
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" unsigned char TESObjectREFR_IsCellLoaded(TESObjectREFR* ref);  // 1402e4a60
extern "C" long long TaskQueueInterface_QueueWeaponFire(void* rcx, void* rdx, void* r8, void* r9);  // 1406676b0
extern "C" void* DAT_143242650;

// Fires a weapon: validates source/cell, then dispatches to the fire routine.
extern "C" long long sub_140a5e190(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned reportFlags /* src: GUESS (low) */, TESObjectWEAP* weapon /* src: GUESS (medium) */, TESObjectREFR* source /* src: GUESS (high) */, TESAmmo* ammo /* src: GUESS (medium) */) {
    // Reject a null source before any cell checks.
    if (!source) {
        return ((long long (*)(void*, const char*, unsigned, long long))(*(BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(
            self, "Cannot fire a weapon from a None source", reportFlags, 2);
    }
    // Source must sit in a loaded cell.
    if (!TESObjectREFR_IsCellLoaded(source)) {
        return ((long long (*)(void*, const char*, unsigned, long long))(*(BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(
            self, "Cannot fire a weapon in an unloaded cell", reportFlags, 2);
    }
    // Task-queue path: hand off to the queued form event.
    if (TaskQueueInterface_ShouldUseTaskQueue()) {
        return TaskQueueInterface_QueueWeaponFire(TaskQueueInterface_pInstance, weapon, source, ammo);
    }
    // Direct path: TESObjectWEAP::Fire with no extra args.
    return ((long long (*)(char*, char*, char*, void*, void*))&TESObjectWEAP_Fire)((char*)weapon, (char*)source, (char*)ammo, 0, 0);
}
