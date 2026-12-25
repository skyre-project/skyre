// name: Setting_fCombatFindAllyAttackLocationAllyRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3248 is the setting "fCombatFindAllyAttackLocationAllyRadius")
// sub_14175b890: init global GameSettingCollection setting, call vfunc+0x10 on singleton, then dtor the global.
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3248;

namespace {
struct SettingGuard {
    ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420a3248)); }
};
}

extern "C" void sub_14175b890(void) {
    SettingGuard g;
    DAT_1420a3248 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a3248);
}
