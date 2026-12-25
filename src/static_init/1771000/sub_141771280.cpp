// name: Setting_fMaximumWind_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8ec8 is the setting "fMaximumWind")
// Init GameSettingCollection setting global: set vftable, virtual-call +0x10 on singleton, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8ec8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a8ec8)->Destroy(); }
};
}

extern "C" void sub_141771280(void) {
    DAT_1420a8ec8 = SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a8ec8);
}
