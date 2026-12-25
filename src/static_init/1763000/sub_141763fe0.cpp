// name: Setting_fCombatDialogueTauntMinElapsedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4cf8 is the setting "fCombatDialogueTauntMinElapsedTime")
// sub_141763fe0: builds the GameSettingCollection setting global, registers it via vslot +0x10, and tears it down on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4cf8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a4cf8)->Destroy(); }
};
}

extern "C" void sub_141763fe0(void) {
    SettingGuard g;
    DAT_1420a4cf8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a4cf8);
}
