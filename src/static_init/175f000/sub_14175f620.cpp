// name: Setting_fCombatRangedAttackMaximumHoldTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1bc8 is the setting "fCombatRangedAttackMaximumHoldTime")
// sub_14175f620: store vtable into global, call getter, vcall slot+0x10 on result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1bc8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175f620(void) {
    try {
        DAT_1420a1bc8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a1bc8);
        ((Setting*)&DAT_1420a1bc8)->Destroy();
    } catch (...) {
        throw;
    }
}
