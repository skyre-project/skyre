// name: Setting_iAllowAlchemyDuringCombat_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af678 is the setting "iAllowAlchemyDuringCombat")
// sub_14177b410: init GameSettingCollection setting global (vptr store, virtual register call) with scope-guard dtor
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af678;
namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420af678)->Destroy(); }
};
}
extern "C" void sub_14177b410() {
    SettingGuard g;
    DAT_1420af678 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420af678);
}
