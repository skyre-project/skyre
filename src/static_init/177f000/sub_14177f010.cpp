// name: Setting_sEnchantmentKnown_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0038 is the setting "sEnchantmentKnown")
// sub_14177f010: set global vtable slot, call getter, virtual +0x10 on result, then dtor the global setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0038;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420b0038)->Destroy(); }
};
}

extern "C" void sub_14177f010() {
    SettingGuard g;
    DAT_1420b0038 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b0038);
}
