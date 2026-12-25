// name: Setting_iStealWarnings_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209eaf0 is the setting "iStealWarnings")
// sub_141757e20: init DAT_14209eaf0 to SettingT<GameSettingCollection> vtable, call vfunc+0x10 on singleton, then dtor the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209eaf0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14209eaf0)->Destroy(); }
};
}

extern "C" void sub_141757e20(void) {
    SettingGuard g;
    DAT_14209eaf0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209eaf0);
}
