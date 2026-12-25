// name: Setting_fCombatSpeakAttackChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5d30 is the setting "fCombatSpeakAttackChance")
// Static-init thunk: set GameSettingCollection setting vptr global, call virtual +0x10 on getter result, dtor global.
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5d30;

namespace {
struct SettingGuard {
    __forceinline ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420a5d30)); }
};
}

extern "C" void sub_141765200() {
    DAT_1420a5d30 = SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a5d30);
}
