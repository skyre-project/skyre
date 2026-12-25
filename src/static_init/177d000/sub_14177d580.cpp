// name: Setting_sCloseModManager_Confirm_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae850 is the setting "sCloseModManager_Confirm")
// Stores SettingT<GameSettingCollection> vftable in global, calls vfunc+0x10 on settings collection, then releases global via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae850;

namespace {
struct Guard {
    void** p;
    ~Guard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14177d580() {
    DAT_1420ae850 = SettingT_GameSettingCollection_vftable;
    Guard g = { &DAT_1420ae850 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ae850);
}
