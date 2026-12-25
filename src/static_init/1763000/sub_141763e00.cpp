// name: Setting_fCombatDialogueFleeMinElapsedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4d88 is the setting "fCombatDialogueFleeMinElapsedTime")
// Initializes the GameSettingCollection setting global, registers it via vfunc +0x10, and destroys it on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4d88;
namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a4d88)->Destroy(); }
};
}
extern "C" void sub_141763e00() {
    SettingGuard g;
    DAT_1420a4d88 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a4d88);
}
