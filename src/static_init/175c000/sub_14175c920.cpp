// name: Setting_fCombatFlightEffectiveDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1628 is the setting "fCombatFlightEffectiveDistance")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1628;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175c920(void) {
    DAT_1420a1628 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a1628);
    ((Setting*)&DAT_1420a1628)->Destroy();
}
