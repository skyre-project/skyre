// name: Setting_fCombatPathingRefLocationUpdateDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3e00 is the setting "fCombatPathingRefLocationUpdateDistance")
// sub_14175ee00: init DAT_1420a3e00 (SettingT<GameSettingCollection> vtable), dispatch via getter, then dtor.
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3e00;

namespace {
struct SettingGuard {
    ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420a3e00)); }
};
}

extern "C" void sub_14175ee00(void) {
    SettingGuard g;
    DAT_1420a3e00 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420a3e00);
}
