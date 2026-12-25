// name: Setting_fCombatThreatBufferRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a37d0 is the setting "fCombatThreatBufferRadius")
// Static-init thunk: seeds DAT_1420a37d0 with the GameSettingCollection setting vtable, registers it via vfunc +0x10, then tears it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a37d0[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420a37d0)->Destroy(); }
};
}

extern "C" void sub_141760e80(void) {
    SettingGuard guard;
    *(void**)DAT_1420a37d0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)DAT_1420a37d0);
}
