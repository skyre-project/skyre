// name: Setting_sCameraPitch_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae370 is the setting "sCameraPitch")
// sub_14177cb30: init DAT_1420ae370 with SettingT<GameSettingCollection> vtable, call singleton vfunc+0x10, then tear down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae370;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420ae370)->Destroy(); }
};
}

extern "C" void sub_14177cb30() {
    Guard g;
    DAT_1420ae370 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420ae370);
}
