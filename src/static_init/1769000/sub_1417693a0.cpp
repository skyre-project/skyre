// name: Setting_fRockitDamageBonusWeightMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6588 is the setting "fRockitDamageBonusWeightMult")
// sub_1417693a0: init global GameSetting object, register it with GameSettingCollection singleton, then destroy it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6588;

namespace {
struct SettingTeardown {
    Setting* p;
    ~SettingTeardown() { p->Destroy(); }
};
}

extern "C" void sub_1417693a0() {
    SettingTeardown g = { (Setting*)&DAT_1420a6588 };
    DAT_1420a6588 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a6588);
}
