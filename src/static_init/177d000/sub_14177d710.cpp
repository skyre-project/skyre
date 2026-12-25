// name: Setting_sConfirmDisenchant_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0008 is the setting "sConfirmDisenchant")
// sub_14177d710: init GameSetting global (vftable store), virtual register call, then teardown via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0008;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14177d710(void) {
    DAT_1420b0008 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    g.p = (Setting*)&DAT_1420b0008;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b0008);
}
