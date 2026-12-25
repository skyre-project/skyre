// name: Setting_fPhysicsDamage1Mass_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6ac8 is the setting "fPhysicsDamage1Mass")
// Static-init thunk: set DAT_1420a6ac8 to vftable, register via vfunc+0x10 on singleton, cleanup via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6ac8;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420a6ac8)->Destroy(); }
};
}

extern "C" void sub_1417687c0() {
    Guard g;
    DAT_1420a6ac8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a6ac8);
}
