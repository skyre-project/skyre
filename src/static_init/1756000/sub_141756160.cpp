// name: Setting_fStaminaRegenDelayMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a12e0 is the setting "fStaminaRegenDelayMax")
// sub_141756160: stores the SettingT<GameSettingCollection> vtable into a global setting, calls a virtual on the singleton with it, then runs the setting's cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <stddef.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a12e0;
extern "C" char DAT_1417e0360[];
namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420a12e0)->Destroy(); }
};
}
extern "C" void sub_141756160() {
    Guard g;
    DAT_1420a12e0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a12e0);
}
