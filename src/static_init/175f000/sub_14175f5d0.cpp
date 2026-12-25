// name: Setting_fCombatRangedAttackHoldTimeMinDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1bb0 is the setting "fCombatRangedAttackHoldTimeMinDistance")
// sub_14175f5d0: init GameSettingCollection vtable global, call virtual +0x10 on sub_1401499e0() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a1bb0;

extern "C" void sub_14175f5d0(void) {
    try {
        DAT_1420a1bb0 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a1bb0);
        ((Setting*)&DAT_1420a1bb0)->Destroy();
    } catch (...) {
        throw;
    }
}
