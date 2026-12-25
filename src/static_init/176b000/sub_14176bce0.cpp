// name: Setting_fWeaponConditionJam2_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a57d8 is the setting "fWeaponConditionJam2")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a57d8;
namespace {
struct CleanupGuard {
    ~CleanupGuard() { ((Setting*)&DAT_1420a57d8)->Destroy(); }
};
}
extern "C" void sub_14176bce0(void) {
    CleanupGuard g;
    DAT_1420a57d8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a57d8);
}
