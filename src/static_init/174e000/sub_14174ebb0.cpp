// name: Setting_fWeatherTransMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e700 is the setting "fWeatherTransMax")
// sub_14174ebb0: init GameSetting global vtable, dispatch via singleton getter vfunc+0x10, then release global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209e700;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14209e700)->Destroy(); }
};
}

extern "C" void sub_14174ebb0(void) {
    SettingGuard g;
    DAT_14209e700 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209e700);
}
