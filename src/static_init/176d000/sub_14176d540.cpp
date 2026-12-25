// name: Setting_iPerkLightArmorMasterMinSum_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a68a0 is the setting "iPerkLightArmorMasterMinSum")
// sub_14176d540: static-init thunk; stores vtable into DAT_1420a68a0, registers via singleton vfunc, then teardown call.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a68a0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a68a0)->Destroy(); }
};
}

extern "C" void sub_14176d540(void) {
    SettingGuard g;
    DAT_1420a68a0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a68a0);
}
