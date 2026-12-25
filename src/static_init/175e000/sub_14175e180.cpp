// name: Setting_fCombatMagicParalyzeRestrictTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2fa8 is the setting "fCombatMagicParalyzeRestrictTime")
// sub_14175e180: init GameSettingCollection setting global, call vfunc +0x10 on singleton, then release it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2fa8;

namespace {
struct SettingGuard {
    void** slot;
    ~SettingGuard() { ((Setting*)slot)->Destroy(); }
};
}

extern "C" void sub_14175e180(void) {
    DAT_1420a2fa8 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (void**)&DAT_1420a2fa8 };
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a2fa8);
}
