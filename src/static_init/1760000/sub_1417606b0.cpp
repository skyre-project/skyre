// name: Setting_fCombatStealthPointRegenAttackedWaitTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3860 is the setting "fCombatStealthPointRegenAttackedWaitTime")
// sub_1417606b0: registers SettingT<GameSettingCollection> global, notifies the collection via vcall+0x10, then tears down the setting on scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* DAT_1420a3860;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingScope {
    ~SettingScope() { ((Setting*)&DAT_1420a3860)->Destroy(); }
};
}

extern "C" void sub_1417606b0(void) {
    SettingScope guard;
    DAT_1420a3860 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a3860);
}
