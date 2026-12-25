// name: Setting_sLockpickInsufficientPerks_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac180 is the setting "sLockpickInsufficientPerks")
// Stores SettingT<GameSettingCollection> vtable into global, calls its vfunc+0x10 via singleton, then dtor-calls the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac180;

namespace {
struct Guard {
    void* p;
    ~Guard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141781630() {
    DAT_1420ac180 = (void*)SettingT_GameSettingCollection_vftable;
    Guard g{&DAT_1420ac180};
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ac180);
}
