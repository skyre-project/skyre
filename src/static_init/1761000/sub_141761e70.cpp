// name: Setting_fArmorScalingFactor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7d70 is the setting "fArmorScalingFactor")
// sub_141761e70: init global SettingT<GameSettingCollection> at DAT_1420a7d70, register via collection vfunc +0x10, then dtor it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7d70;

namespace {
struct SettingScope {
    ~SettingScope() { ((Setting*)&DAT_1420a7d70)->Destroy(); }
};
}

extern "C" void sub_141761e70() {
    SettingScope s;
    DAT_1420a7d70 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a7d70);
}
