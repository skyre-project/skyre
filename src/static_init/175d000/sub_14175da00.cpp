// name: Setting_fCombatMagicBoundItemDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2eb8 is the setting "fCombatMagicBoundItemDistance")
// Static init thunk: set global SettingT vtable, call manager vfunc +0x10 with &global, then teardown global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a2eb8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420a2eb8)->Destroy(); }
};
}

extern "C" void sub_14175da00() {
    Guard g;
    DAT_1420a2eb8 = (void*)vtbl_1417e0360;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_1420a2eb8);
}
