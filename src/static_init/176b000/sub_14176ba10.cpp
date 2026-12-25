// name: Setting_fWeaponBlockSkillUseBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7de8 is the setting "fWeaponBlockSkillUseBase")
// sub_14176ba10: stores SettingT<GameSettingCollection> vtable into global, registers via vcall, then cleans up in guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7de8;

namespace {
struct CleanupGuard {
    ~CleanupGuard() { ((Setting*)&DAT_1420a7de8)->Destroy(); }
};
}

extern "C" void sub_14176ba10() {
    CleanupGuard g;
    DAT_1420a7de8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a7de8);
}
