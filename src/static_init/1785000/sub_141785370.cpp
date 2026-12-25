// name: Setting_sRSMHairPresets_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adf08 is the setting "sRSMHairPresets")
// Stores SettingT<GameSettingCollection> vtable into global, registers it via vfunc +0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420adf08;

extern "C" void sub_141785370(void) {
    try {
        Setting_sRSMHairPresets = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&Setting_sRSMHairPresets);
        ((Setting*)&Setting_sRSMHairPresets)->Destroy();
    } catch (...) {
        throw;
    }
}
