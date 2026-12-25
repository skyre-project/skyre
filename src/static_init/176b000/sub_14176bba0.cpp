// name: Setting_fWeaponClutterKnockMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6648 is the setting "fWeaponClutterKnockMult")
// sub_14176bba0: stores SettingT<GameSettingCollection> vtable into global, calls virtual on sub_1401499e0() result, then releases the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6648;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a6648)->Destroy(); }
};
}

extern "C" void sub_14176bba0() {
    SettingGuard g;
    DAT_1420a6648 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a6648);
}
