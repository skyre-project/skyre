// name: Setting_fCombatMusicUpdateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5040 is the setting "fCombatMusicUpdateTime")
// sub_141764f30: init global SettingT vtable slot, call getter + vfunc+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5040;

extern "C" void sub_141764f30() {
    try {
        DAT_1420a5040 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a5040);
        ((Setting*)&DAT_1420a5040)->Destroy();
    } catch (...) {
        throw;
    }
}
