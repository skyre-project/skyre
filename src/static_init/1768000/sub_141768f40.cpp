// name: Setting_fPowerAttackStaminaPenalty_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7f08 is the setting "fPowerAttackStaminaPenalty")
// sub_141768f40: store SettingT<GameSettingCollection> vptr into global, call singleton vfunc+0x10 with it, then sub_140fc2320 on exit
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7f08;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420a7f08)->Destroy(); }
};
}

extern "C" void sub_141768f40() {
    Guard g;
    DAT_1420a7f08 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a7f08);
}
