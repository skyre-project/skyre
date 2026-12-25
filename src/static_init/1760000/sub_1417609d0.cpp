// name: Setting_fCombatSurroundDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1f28 is the setting "fCombatSurroundDistanceMax")
// sub_1417609d0: init GameSettingCollection setting global, dispatch vfunc+0x10, then tear it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1f28;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a1f28)->Destroy(); }
};
}

extern "C" void sub_1417609d0(void) {
    SettingGuard g;
    DAT_1420a1f28 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a1f28);
}
