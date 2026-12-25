// name: Setting_fWeaponConditionReloadJam2_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a59b8 is the setting "fWeaponConditionReloadJam2")
// sub_14176c320: set global vtable ptr, call vslot+0x10 on sub_1401499e0() result, then dtor-call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a59b8;

namespace {
struct Guard {
    void* p;
    ~Guard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14176c320() {
    DAT_1420a59b8 = (void*)SettingT_GameSettingCollection_vftable;
    Guard g;
    g.p = &DAT_1420a59b8;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a59b8);
}
