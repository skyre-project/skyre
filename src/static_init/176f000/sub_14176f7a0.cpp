// name: Setting_fEnchantingCostExponent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaaa0 is the setting "fEnchantingCostExponent")
// Static-init thunk: stores SettingT<GameSettingCollection> vftable into global, registers it via getter vcall, then tears down.
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" void* DAT_1420aaaa0;
extern "C" char DAT_1417e0360[];

namespace {
struct GlobalGuard {
    ~GlobalGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420aaaa0)); }
};
}

extern "C" void sub_14176f7a0() {
    DAT_1420aaaa0 = (void*)SettingT_GameSettingCollection_vftable;
    GlobalGuard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420aaaa0);
}
