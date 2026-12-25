// name: Setting_sAddCrimeGold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af9c0 is the setting "sAddCrimeGold")
// sub_14177be10: init global SettingT<GameSettingCollection> vftable, call vslot+0x10 on collection, then release global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420af9c0;
extern "C" char DAT_1417e0360[];

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420af9c0)->Destroy(); }
};
}

extern "C" void sub_14177be10() {
    Guard g;
    DAT_1420af9c0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420af9c0);
}
