// name: Setting_fGunSpreadNPCArmBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a76e0 is the setting "fGunSpreadNPCArmBase")
// sub_141767500: init SettingT<GameSettingCollection> global, register via singleton vfunc+0x10, then dtor it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a76e0;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a76e0)->Destroy(); }
};
}

extern "C" void sub_141767500(void)
{
    SettingGuard g;
    DAT_1420a76e0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a76e0);
}
