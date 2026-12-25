// name: Setting_sFailShouting_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af018 is the setting "sFailShouting")
// sub_14177f2e0: init GameSettingCollection vtable global, call getter + vfunc +0x10, then teardown via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af018;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420af018)->Destroy(); }
};
}

extern "C" void sub_14177f2e0(void) {
    SettingGuard g;
    DAT_1420af018 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420af018);
}
