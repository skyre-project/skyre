// name: Setting_iClassBarbarian_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9960 is the setting "iClassBarbarian")
// Stores SettingT<GameSettingCollection> vtable into global, calls factory vfunc slot 2 on sub_1401499e0() result, then tears down the global.
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9960;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320

namespace {
struct SettingGlobalGuard {
    ~SettingGlobalGuard() {
        Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420a9960));
    }
};
}

extern "C" void sub_141775420() {
    SettingGlobalGuard guard;
    DAT_1420a9960 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a9960);
}
