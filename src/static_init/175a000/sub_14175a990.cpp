// name: Setting_fCombatCoverObstacleMovedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2540 is the setting "fCombatCoverObstacleMovedTime")
// sub_14175a990: set GameSettingCollection setting vtable into global, call virtual slot 0x10 on sub_1401499e0() result, then destroy the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2540;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a2540)->Destroy(); }
};
}

extern "C" void sub_14175a990(void) {
    SettingGuard g;
    DAT_1420a2540 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a2540);
}
