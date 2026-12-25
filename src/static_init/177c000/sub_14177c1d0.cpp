// name: Setting_sAmber_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae568 is the setting "sAmber")
// sub_14177c1d0: init GameSettingCollection setting global via vfunc+0x10, then dtor the global at scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420ae568;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ae568)->Destroy(); }
};
}

extern "C" void sub_14177c1d0() {
    SettingGuard g;
    DAT_1420ae568 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ae568);
}
