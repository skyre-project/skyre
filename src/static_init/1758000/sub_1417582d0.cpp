// name: Setting_fCombatAcquireWeaponMeleeScoreMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4058 is the setting "fCombatAcquireWeaponMeleeScoreMult")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4058;
namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420a4058)->Destroy(); }
};
}
extern "C" void sub_1417582d0() {
    Guard g;
    DAT_1420a4058 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a4058);
}
