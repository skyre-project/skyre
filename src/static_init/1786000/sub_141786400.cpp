// name: Setting_sReportModCat_Religious_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b02a8 is the setting "sReportModCat_Religious")
// sub_141786400: set global GameSettingCollection-setting vtable slot, virtual call on singleton, then release.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b02a8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420b02a8)->Destroy(); }
};
}

extern "C" void sub_141786400() {
    SettingGuard g;
    DAT_1420b02a8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b02a8);
}
