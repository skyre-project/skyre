// name: Setting_fWeaponConditionJam9_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5880 is the setting "fWeaponConditionJam9")
// sub_14176bf10: set global SettingT vtable, call virtual +0x10 on sub_1401499e0() result, then destroy global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5880;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420a5880)->Destroy(); }
};
}
extern "C" void sub_14176bf10() {
    DAT_1420a5880 = (void*)SettingT_GameSettingCollection_vftable;
    Guard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a5880);
}
