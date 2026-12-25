// name: Setting_sConfirmNewMods_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae898 is the setting "sConfirmNewMods")
// sub_14177d800: init global SettingT<GameSettingCollection> vtable, call singleton vfunc +0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae898;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

extern "C" void sub_14177d800(void) {
    try {
        DAT_1420ae898 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ae898);
        ((Setting*)&DAT_1420ae898)->Destroy();
    } catch (...) {
        throw;
    }
}
