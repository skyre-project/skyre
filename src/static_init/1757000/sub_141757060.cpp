// name: Setting_iCrimeEnemyCoolDownTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0830 is the setting "iCrimeEnemyCoolDownTimer")
// sub_141757060: init DAT_1420a0830 setting vtable, register it via collection vfunc+0x10, then finalize it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0830;

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct Guard {
    ~Guard() {}
};
}

extern "C" void sub_141757060() {
    Guard g;
    DAT_1420a0830 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a0830);
    ((Setting*)&DAT_1420a0830)->Destroy();
}
