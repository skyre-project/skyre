// name: Setting_fCombatRestoreMagickaPercentMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2d80 is the setting "fCombatRestoreMagickaPercentMin")
// sub_14175f8a0: init GameSettingCollection setting slot via getter vfunc +0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a2d80;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175f8a0(void) {
    try {
        DAT_1420a2d80 = vtbl_1417e0360;
        GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        o->Remove((void*)&DAT_1420a2d80);
        ((Setting*)&DAT_1420a2d80)->Destroy();
    } catch (...) {
        throw;
    }
}
