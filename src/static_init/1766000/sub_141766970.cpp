// name: Setting_fEmbeddedWeaponSwitchTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4878 is the setting "fEmbeddedWeaponSwitchTime")
// sub_141766970: stores SettingT<GameSettingCollection> vftable into a global setting, calls its vslot 2 via the collection singleton, then runs the setting dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4878;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingScope {
    ~SettingScope() { ((Setting*)&DAT_1420a4878)->Destroy(); }
};
}

extern "C" void sub_141766970() {
    SettingScope guard;
    DAT_1420a4878 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a4878);
}
