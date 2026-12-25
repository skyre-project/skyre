// name: Setting_fSandboxSleepStartMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0980 is the setting "fSandboxSleepStartMin")
// sub_141755580: store SettingT vtable into global, call vfunc+0x10 on singleton with it, then tear down global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0980;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a0980)->Destroy(); }
};
}

extern "C" void sub_141755580(void) {
    SettingGuard g;
    DAT_1420a0980 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a0980);
}
