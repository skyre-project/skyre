// name: Setting_fActorAlertSoundTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209eec8 is the setting "fActorAlertSoundTimer")
// Stores GameSettingCollection vtable into global setting, invokes virtual +0x10 on sub_1401499e0() result, then destroys the setting.
#include "types/GameSettingCollection.h"
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417e0360[];
extern "C" void* off_14209EEC8;

namespace {
struct SettingScope {
    ~SettingScope() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&off_14209EEC8)); }
};
}

extern "C" void sub_141751070() {
    SettingScope g;
    off_14209EEC8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&off_14209EEC8);
}
