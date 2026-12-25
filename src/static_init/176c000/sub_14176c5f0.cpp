// name: Setting_fWeaponConditionSpread1_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5a90 is the setting "fWeaponConditionSpread1")
// sub_14176c5f0: static init thunk, stores SettingT<GameSettingCollection> vftable into DAT_1420a5a90, registers it via singleton vcall+0x10, dtor-guard calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5a90;

namespace {
struct SetGuard {
    ~SetGuard() { ((Setting*)&DAT_1420a5a90)->Destroy(); }
};
}

extern "C" void sub_14176c5f0() {
    SetGuard g;
    DAT_1420a5a90 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a5a90);
}
