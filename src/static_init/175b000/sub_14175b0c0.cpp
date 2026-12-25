// name: Setting_fCombatDetectionNoticedDistanceLimit_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3920 is the setting "fCombatDetectionNoticedDistanceLimit")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a3920;
extern "C" char DAT_1417e0360[];
namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a3920)->Destroy(); }
};
}
// SettingT<GameSettingCollection> registration: set vtable, dispatch +0x10, teardown.
extern "C" void sub_14175b0c0() {
    DAT_1420a3920 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a3920);
}
