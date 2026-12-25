// name: Setting_sDaySaturday_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a3d8 is the setting "sDaySaturday")
// Init global SettingT<GameSettingCollection> vtable, call singleton vfunc +0x10, then destroy the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_14207a3d8[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_14207a3d8)->Destroy(); }
};
}

extern "C" void sub_141744010() {
    SettingGuard g;
    *(void**)DAT_14207a3d8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_14207a3d8);
}
