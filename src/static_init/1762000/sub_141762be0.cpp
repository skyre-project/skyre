// name: Setting_fBloodSplatterFadeStart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6cc0 is the setting "fBloodSplatterFadeStart")
// sub_141762be0: init GameSettingCollection setting global, call virtual on singleton, then dtor-teardown
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6cc0;

namespace {
struct SettingGuard {
    void** p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141762be0() {
    SettingGuard g{ (void**)&DAT_1420a6cc0 };
    DAT_1420a6cc0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a6cc0);
}
