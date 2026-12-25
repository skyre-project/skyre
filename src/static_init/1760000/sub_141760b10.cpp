// name: Setting_fCombatTargetLocationCurrentReservationDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2438 is the setting "fCombatTargetLocationCurrentReservationDistanceMult")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2438;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)&DAT_1420a2438)->Destroy(); }
};
}
extern "C" void sub_141760b10() {
    SettingDtorGuard g;
    DAT_1420a2438 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a2438);
}
