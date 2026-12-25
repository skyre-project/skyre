// name: Setting_fIntimidateConfidenceMultFoolhardy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f738 is the setting "fIntimidateConfidenceMultFoolhardy")
// Static-init thunk: install SettingT<GameSettingCollection> vtable in DAT_14209f738, register via singleton vfunc+0x10, tear down on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14209f738;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14209f738)->Destroy(); }
};
}

extern "C" void sub_141753870() {
    SettingGuard g;
    DAT_14209f738 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209f738);
}
