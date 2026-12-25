// name: Setting_fConeProjectileForceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9d98 is the setting "fConeProjectileForceMult")
// sub_14176ea80: init SettingT<GameSettingCollection> global, register via vfunc +0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9d98;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176ea80(void) {
    try {
        Setting_fConeProjectileForceMult = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&Setting_fConeProjectileForceMult);
        ((Setting*)&Setting_fConeProjectileForceMult)->Destroy();
    } catch (...) {
        throw;
    }
}
