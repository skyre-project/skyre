// name: Setting_fCombatCoverAttackTimeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a26d8 is the setting "fCombatCoverAttackTimeMax")
// sub_14175a620: stores SettingT<GameSettingCollection> vtable into global, dispatches vfunc+0x10 on sub_1401499e0() result, then tears down the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a26d8;

namespace {
struct SetGuard {
    Setting* p;
    ~SetGuard() { p->Destroy(); }
};
}

extern "C" void sub_14175a620() {
    DAT_1420a26d8 = SettingT_GameSettingCollection_vftable;
    SetGuard g = { (Setting*)&DAT_1420a26d8 };
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a26d8);
}
