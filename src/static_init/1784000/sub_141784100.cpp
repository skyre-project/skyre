// name: Setting_sPoisonNoWeaponMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac1c8 is the setting "sPoisonNoWeaponMessage")
// sub_141784100: init global setting vtable, virtual call on sub_1401499e0 result, then cleanup global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420ac1c8[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
namespace {
struct CleanupGuard {
    ~CleanupGuard() { ((Setting*)DAT_1420ac1c8)->Destroy(); }
};
}
extern "C" void sub_141784100(void) {
    CleanupGuard g;
    *(void**)DAT_1420ac1c8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)DAT_1420ac1c8);
}
