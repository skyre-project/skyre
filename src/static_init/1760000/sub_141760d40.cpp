// name: Setting_fCombatTargetLocationWidthMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a23c0 is the setting "fCombatTargetLocationWidthMax")
// sub_141760d40: init global setting record at DAT_1420a23c0, register it with the settings collection, then destroy it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a23c0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a23c0)->Destroy(); }
};
}

extern "C" void sub_141760d40(void) {
    SettingGuard g;
    DAT_1420a23c0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420a23c0);
}
