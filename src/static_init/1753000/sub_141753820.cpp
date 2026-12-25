// name: Setting_fIntimidateConfidenceMultCowardly_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f6d8 is the setting "fIntimidateConfidenceMultCowardly")
// sub_141753820: init static SettingT<GameSettingCollection> at DAT_14209f6d8, register via vfunc +0x10, dtor at exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14209f6d8;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)&DAT_14209f6d8)->Destroy(); }
};
}

extern "C" void sub_141753820() {
    SettingDtorGuard g;
    DAT_14209f6d8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209f6d8);
}
