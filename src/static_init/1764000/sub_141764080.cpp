// name: Setting_fCombatDisarmedFindBetterWeaponTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4680 is the setting "fCombatDisarmedFindBetterWeaponTime")
// Sets DAT_1420a4680 to the SettingT<GameSettingCollection> vtable, calls the singleton's vfunc+0x10 with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a4680;

extern "C" void sub_141764080() {
    try {
        DAT_1420a4680 = (void*)vtbl_1417e0360;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)&DAT_1420a4680);
        ((Setting*)&DAT_1420a4680)->Destroy();
    } catch (...) {
        throw;
    }
}
