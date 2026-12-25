// name: Setting_sCrimeTypeWerewolf_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2c60 is the setting "sCrimeTypeWerewolf")
// sub_14178ce20: stores SettingT<GameSettingCollection> vtable into DAT_1420b2c60, calls getter + vslot 0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420b2c60;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14178ce20(void) {
    try {
        DAT_1420b2c60 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420b2c60);
        ((Setting*)&DAT_1420b2c60)->Destroy();
    } catch (...) {
        throw;
    }
}
