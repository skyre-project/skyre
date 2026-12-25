// name: Setting_fCombatAcquireWeaponCloseDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3f38 is the setting "fCombatAcquireWeaponCloseDistanceMin")
// sub_1417580a0: store SettingT<GameSettingCollection> vtable into global, dispatch via vfunc+0x10, then call sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3f38;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417580a0() {
    try {
        DAT_1420a3f38 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove(&DAT_1420a3f38);
        ((Setting*)&DAT_1420a3f38)->Destroy();
    } catch (...) {
        throw;
    }
}
