// name: Setting_sHealthDataPrefixWeap1_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077428 is the setting "sHealthDataPrefixWeap1")
// sub_14173e4b0: set global settings vtable ptr, invoke virtual +0x10 on factory result, then tear down global.
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142077428;

namespace {
struct SettingGuard {
    ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_142077428)); }
};
}

extern "C" void sub_14173e4b0(void) {
    SettingGuard g;
    DAT_142077428 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_142077428);
}
