// name: Setting_fWeaponConditionSpread3_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5ac0 is the setting "fWeaponConditionSpread3")
// sub_14176c690: installs GameSettingCollection vtable into DAT_1420a5ac0, calls vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5ac0;

extern "C" void sub_14176c690() {
    try {
        DAT_1420a5ac0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a5ac0);
        ((Setting*)&DAT_1420a5ac0)->Destroy();
    } catch (...) {
        throw;
    }
}
