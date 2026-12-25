// name: Setting_iAINPCRacePowerChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6780 is the setting "iAINPCRacePowerChance")
// sub_14176caa0: set global setting-object vptr, call getter, virtual dispatch slot 2, then destroy global setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a6780;

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)&DAT_1420a6780)->Destroy(); }
};
}

extern "C" void sub_14176caa0()
{
    SettingDtorGuard guard;
    DAT_1420a6780 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a6780);
}
