// name: Setting_fIronSightsDOFDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a53a0 is the setting "fIronSightsDOFDistance")
// sub_1417679b0: init GameSettingCollection setting global via vfunc+10, then release it at scope exit
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a53a0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a53a0)->Destroy(); }
};
}

extern "C" void sub_1417679b0(void) {
    SettingGuard g;
    DAT_1420a53a0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a53a0);
}
