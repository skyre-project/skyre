// name: Setting_fCombatFlankingAngleOffset_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2120 is the setting "fCombatFlankingAngleOffset")
// sub_14175bbb0: set off_1420A2120 to SettingT<GameSettingCollection> vtable, call vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320 cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2120;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a2120)->Destroy(); }
};
}

extern "C" void sub_14175bbb0() {
    SettingGuard g;
    DAT_1420a2120 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a2120);
}
