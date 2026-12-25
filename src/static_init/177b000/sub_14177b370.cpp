// name: Setting_fVATSMaxEngageDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad920 is the setting "fVATSMaxEngageDistance")
// sub_14177b370: init global GameSetting vptr, call singleton vfunc+0x10 with it, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad920;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14177b370() {
    DAT_1420ad920 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    SettingGuard g = { (Setting*)&DAT_1420ad920 };
    v0->Remove((void*)&DAT_1420ad920);
}
