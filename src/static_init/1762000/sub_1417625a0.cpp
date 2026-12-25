// name: Setting_fAutoAimMaxDegreesVATS_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5328 is the setting "fAutoAimMaxDegreesVATS")
// sub_1417625a0: set SettingT<GameSettingCollection> vftable on global, call getter, vcall +0x10 registration, then dtor global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5328;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGlobalGuard {
    ~SettingGlobalGuard() { ((Setting*)&DAT_1420a5328)->Destroy(); }
};
}

extern "C" void sub_1417625a0(void) {
    SettingGlobalGuard g;
    DAT_1420a5328 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a5328);
}
