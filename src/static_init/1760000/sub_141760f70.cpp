// name: Setting_fCombatThreatUpdateTimeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a37a0 is the setting "fCombatThreatUpdateTimeMin")
// sub_141760f70: store SettingT<GameSettingCollection> vtable into global, dispatch via singleton vfunc+0x10, then tear down the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a37a0;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a37a0)->Destroy(); }
};
}

extern "C" void sub_141760f70() {
    SettingGuard g;
    DAT_1420a37a0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a37a0);
}
