// name: Setting_fWaterKnockdownSizeVeryLarge_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f168 is the setting "fWaterKnockdownSizeVeryLarge")
// sub_1417569d0: init SettingT<GameSettingCollection> global at DAT_14209f168, register via singleton vfunc+0x10, then dtor it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" char DAT_14209f168[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_14209f168)->Destroy(); }
};
}

extern "C" void sub_1417569d0(void) {
    SettingGuard g;
    *(char**)DAT_14209f168 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_14209f168);
}
