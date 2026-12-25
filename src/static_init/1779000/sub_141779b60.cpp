// name: Setting_fShoutTime2_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab928 is the setting "fShoutTime2")
// sub_141779b60: set global vtbl slot, call singleton vfunc+0x10 with &global, then sub_140fc2320(&global) on scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab928;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420ab928)->Destroy(); }
};
}

extern "C" void sub_141779b60() {
    Guard g;
    DAT_1420ab928 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420ab928);
}
