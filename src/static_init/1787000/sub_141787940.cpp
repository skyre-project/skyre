// name: Setting_sSneakHidden_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adcf8 is the setting "sSneakHidden")
// Stores SettingT<GameSettingCollection> vftable into global, calls vfunc +0x10 on sub_1401499e0() result, then cleans up global via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420adcf8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420adcf8)->Destroy(); }
};
}

extern "C" void sub_141787940(void) {
    SettingGuard g;
    DAT_1420adcf8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420adcf8);
}
