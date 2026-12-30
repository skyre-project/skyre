// name: Setting_fGunSpreadCrouchBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a77a0 is the setting "fGunSpreadCrouchBase")
// sub_141767280: set off_1420A77A0 to GameSettingCollection vftable, call via result vslot 0x10, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
#pragma comment(linker, "/alternatename:sub_1401499e0=sub_1401499e0")
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a77a0;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141767280(void) {
    SettingGuard g = { &fGunSpreadCrouchBase_Setting };
    fGunSpreadCrouchBase_Setting = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* settingCollection = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    settingCollection->Remove(&fGunSpreadCrouchBase_Setting);
}

#pragma comment(linker, "/include:sub_1401499e0")
