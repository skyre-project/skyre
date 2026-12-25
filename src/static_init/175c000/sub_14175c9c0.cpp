// name: Setting_fCombatFlyingAttackChanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a29d8 is the setting "fCombatFlyingAttackChanceMax")
// sub_14175c9c0: init GameSettingCollection setting global via singleton vcall, then sub_140fc2320 on it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a29d8;

extern "C" void sub_14175c9c0(void) {
    try {
        DAT_1420a29d8 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a29d8);
        ((Setting*)&DAT_1420a29d8)->Destroy();
    } catch (...) {
        throw;
    }
}
