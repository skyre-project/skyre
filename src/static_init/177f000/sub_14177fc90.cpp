// name: Setting_sGrassFade_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae6a0 is the setting "sGrassFade")
// sub_14177fc90: init GameSetting vtable global, call virtual on singleton, then finalize setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae6a0;

namespace {
struct SettingFinalizer {
    ~SettingFinalizer() { ((Setting*)&DAT_1420ae6a0)->Destroy(); }
};
}

extern "C" void sub_14177fc90() {
    SettingFinalizer g;
    DAT_1420ae6a0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove((void*)&DAT_1420ae6a0);
}
