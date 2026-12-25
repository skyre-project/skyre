// name: Setting_iXPRewardHackComputerHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2700 is the setting "iXPRewardHackComputerHard")
// sub_14178c4c0: init global GameSettingCollection setting, dispatch vslot 0x10 on singleton, then tear down the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b2700;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14178c4c0() {
    DAT_1420b2700 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g{ (void*)&DAT_1420b2700 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b2700);
}
