// name: Setting_sActivate_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aed60 is the setting "sActivate")
// sub_14177bbe0: sets DAT_1420aed60 to the SettingT<GameSettingCollection> vftable, calls sub_1401499e0()->vslot2(&global), then dtor-calls sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aed60;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420aed60)->Destroy(); }
};
}

extern "C" void sub_14177bbe0() {
    Guard g;
    DAT_1420aed60 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aed60);
}
