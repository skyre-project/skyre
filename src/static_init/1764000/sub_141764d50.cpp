// name: Setting_fCombatMusicNearCombatInnerRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5070 is the setting "fCombatMusicNearCombatInnerRadius")
// sub_141764d50: set global SettingT vftable, virtual-dispatch on singleton, then tear down global setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a5070;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct GlobalSettingGuard {
    ~GlobalSettingGuard() { ((Setting*)&DAT_1420a5070)->Destroy(); }
};
}

extern "C" void sub_141764d50(void) {
    GlobalSettingGuard g;
    DAT_1420a5070 = (void*)vtbl_1417e0360;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a5070);
}
