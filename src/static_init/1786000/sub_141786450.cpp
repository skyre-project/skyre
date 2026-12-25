// name: Setting_sReportModCat_Slander_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b02c0 is the setting "sReportModCat_Slander")
// sub_141786450: init global GameSettingCollection setting vtable, call getter, virtual dispatch, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b02c0;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141786450() {
    DAT_1420b02c0 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (Setting*)&DAT_1420b02c0 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b02c0);
}
