// name: Setting_fCombatTargetLocationMaxDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2420 is the setting "fCombatTargetLocationMaxDistance")
// sub_141760b60: init GameSettingCollection SettingT global via getter + vfunc, RAII teardown
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2420;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141760b60(void) {
    DAT_1420a2420 = SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (Setting*)&DAT_1420a2420 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a2420);
}
