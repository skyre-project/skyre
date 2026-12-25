// name: Setting_fCombatChangeProcessFaceTargetDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1718 is the setting "fCombatChangeProcessFaceTargetDistance")
// sub_14175a120: set SettingT<GameSettingCollection> vptr global, call singleton vfunc+0x10 with it, then sub_140fc2320 cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1718;

namespace {
struct SettingCleanup {
    ~SettingCleanup() { ((Setting*)&DAT_1420a1718)->Destroy(); }
};
}

extern "C" void sub_14175a120(void) {
    SettingCleanup guard;
    DAT_1420a1718 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a1718);
}
