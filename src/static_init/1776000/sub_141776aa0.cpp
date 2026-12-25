// name: Setting_iTrainingExpertCost_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa320 is the setting "iTrainingExpertCost")
// sub_141776aa0: set global settings vptr, call singleton virtual +0x10 with &global, then tear down the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" void* DAT_1420aa320;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingTeardown {
    ~SettingTeardown() { ((Setting*)&DAT_1420aa320)->Destroy(); }
};
}

extern "C" void sub_141776aa0() {
    SettingTeardown g;
    DAT_1420aa320 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aa320);
}
