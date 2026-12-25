// name: Setting_fCombatStealthPointRegenDetectedEventWaitTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3878 is the setting "fCombatStealthPointRegenDetectedEventWaitTime")
// sub_141760700: init static GameSettingCollection setting global, dispatch vfunc+0x10, then tear down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3878;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141760700() {
    DAT_1420a3878 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (Setting*)&DAT_1420a3878 };
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove((void*)&DAT_1420a3878);
}
