// name: Setting_fCombatSearchInteriorRadiusMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3aa0 is the setting "fCombatSearchInteriorRadiusMax")
// sub_14175fd50: install SettingT<GameSettingCollection> vtable into DAT_1420a3aa0, register via collection vfunc +0x10, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3aa0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a3aa0)->Destroy(); }
};
}
extern "C" void sub_14175fd50() {
    SettingGuard g;
    DAT_1420a3aa0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a3aa0);
}
