// name: Setting_sHUDStarted_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aeef8 is the setting "sHUDStarted")
// sub_14177fec0: static-init thunk; set SettingT vftable, register via singleton vfunc+0x10, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aeef8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420aeef8)->Destroy(); }
};
}

extern "C" void sub_14177fec0(void) {
    SettingGuard g;
    DAT_1420aeef8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420aeef8);
}
