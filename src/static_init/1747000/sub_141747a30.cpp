// name: Setting_sSoulLevelNameCommon_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b540 is the setting "sSoulLevelNameCommon")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207b540;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_14207b540)->Destroy(); }
};
}

// Sets the global settings vtable, dispatches vslot+0x10 on the looked-up object, then releases the global.
extern "C" void sub_141747a30() {
    Guard g;
    DAT_14207b540 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14207b540);
}
