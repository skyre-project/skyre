// name: Setting_fCombatSpeedValueJog_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b9f28 is the setting "fCombatSpeedValueJog")
// sub_1417a2ad0: install SettingT<GameSettingCollection> vftable in global, call getter vfunc+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420b9f28;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417a2ad0(void) {
    try {
        DAT_1420b9f28 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420b9f28);
        ((Setting*)&DAT_1420b9f28)->Destroy();
    } catch (...) {
        throw;
    }
}
