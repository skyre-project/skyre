// name: Setting_fSplashSoundHeavy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9450 is the setting "fSplashSoundHeavy")
// sub_141774070: init DAT_1420a9450 to SettingT<GameSettingCollection> vtable, call vfunc on sub_1401499e0() result, then destroy the setting.
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9450;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320

namespace {
struct SettingGuard {
    ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420a9450)); }
};
}

extern "C" void sub_141774070() {
    SettingGuard g;
    DAT_1420a9450 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a9450);
}
