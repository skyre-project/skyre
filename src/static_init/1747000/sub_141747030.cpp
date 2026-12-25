// name: Setting_fRandomDoorDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b078 is the setting "fRandomDoorDistance")
// sub_141747030: set SettingT vtable on global, call virtual on settings singleton, then release global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14207b078;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingRelease {
    ~SettingRelease() { ((Setting*)&DAT_14207b078)->Destroy(); }
};
}

extern "C" void sub_141747030() {
    DAT_14207b078 = (void*)SettingT_GameSettingCollection_vftable;
    SettingRelease g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14207b078);
}
