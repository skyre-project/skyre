// name: Setting_fCombatFindAllyAttackLocationDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3218 is the setting "fCombatFindAllyAttackLocationDistanceMin")
// Registers the GameSettingCollection setting vtable into a global, calls the collection's virtual at +0x10 to register it, then runs the setting dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3218;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420a3218)->Destroy(); }
};
}

extern "C" void sub_14175b930() {
    DAT_1420a3218 = (void*)SettingT_GameSettingCollection_vftable;
    Guard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a3218);
}
