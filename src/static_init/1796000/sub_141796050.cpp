// name: Setting_sAbortText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b61d0 is the setting "sAbortText")
// sub_141796050: static init for SettingT<GameSettingCollection> global; register via vslot 2, dtor on exit
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420b61d0;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)&DAT_1420b61d0)->Destroy(); }
};
}

extern "C" void sub_141796050() {
    SettingDtorGuard g;
    DAT_1420b61d0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420b61d0);
}
