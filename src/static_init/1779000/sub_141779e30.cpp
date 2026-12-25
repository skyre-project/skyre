// name: Setting_fWortcraftChanceIntDenom_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab088 is the setting "fWortcraftChanceIntDenom")
// Sets global SettingT vtable, calls singleton slot+0x10 with &global, then tears down global via dtor guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420ab088;
extern "C" char DAT_1417e0360[];
namespace {
struct SetGuard {
    ~SetGuard() { ((Setting*)&DAT_1420ab088)->Destroy(); }
};
}
extern "C" void sub_141779e30() {
    SetGuard g;
    DAT_1420ab088 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420ab088);
}
