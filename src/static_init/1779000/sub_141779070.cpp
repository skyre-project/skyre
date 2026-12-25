// name: Setting_fMagicTrackingMultBall_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab4f0 is the setting "fMagicTrackingMultBall")
// Sets the GameSettingCollection vtable on global 0x1420ab4f0, calls vfunc+0x10 on the singleton, then tears the setting down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab4f0;

namespace {
struct SettingTeardown {
    ~SettingTeardown() { ((Setting*)&DAT_1420ab4f0)->Destroy(); }
};
}

extern "C" void sub_141779070() {
    SettingTeardown guard;
    DAT_1420ab4f0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ab4f0);
}
