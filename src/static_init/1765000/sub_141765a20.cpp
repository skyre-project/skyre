// name: Setting_fCombatYieldRetryTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5160 is the setting "fCombatYieldRetryTime")
// Stores SettingT<GameSettingCollection> vftable into DAT_1420a5160, dispatches a virtual call on sub_1401499e0()'s result, then tears the setting down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5160;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    Setting* p;
    __forceinline ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141765a20(void) {
    SettingGuard g = { (Setting*)&DAT_1420a5160 };
    DAT_1420a5160 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a5160);
}
