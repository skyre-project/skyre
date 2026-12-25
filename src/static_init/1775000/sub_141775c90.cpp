// name: Setting_iCrimeGoldWerewolf_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8dc0 is the setting "iCrimeGoldWerewolf")
// sub_141775c90: set GameSettingCollection setting vtable into global, invoke vfunc+0x10 on singleton, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8dc0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingCleanup {
    ~SettingCleanup() { ((Setting*)&DAT_1420a8dc0)->Destroy(); }
};
}

extern "C" void sub_141775c90() {
    SettingCleanup guard;
    DAT_1420a8dc0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a8dc0);
}
