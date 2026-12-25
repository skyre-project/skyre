// name: Setting_iNumberActorsInCombatPlayer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fdb0 is the setting "iNumberActorsInCombatPlayer")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209fdb0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingDtorGuard {
    __forceinline ~SettingDtorGuard() { ((Setting*)&DAT_14209fdb0)->Destroy(); }
};
}

// Installs the GameSettingCollection vftable into the global setting, dispatches vslot +0x10, then destroys it.
extern "C" void sub_141757830(void) {
    SettingDtorGuard g;
    DAT_14209fdb0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209fdb0);
}
