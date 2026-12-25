// name: Setting_sHealthDataPrefixWeap5_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077548 is the setting "sHealthDataPrefixWeap5")
// Stores SettingT vtable into global, calls vfunc+0x10 on sub_1401499e0() result, then releases global via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_142077548;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_142077548)->Destroy(); }
};
}

extern "C" void sub_14173e5f0() {
    Guard g;
    DAT_142077548 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_142077548);
}
