// name: Setting_fCombatSearchDoorDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3c50 is the setting "fCombatSearchDoorDistance")
// sub_14175fb70: stores the SettingT<GameSettingCollection> vftable into a global, calls a virtual on the collection singleton with it, then runs the setting's dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3c50;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14175fb70() {
    DAT_1420a3c50 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g{ (Setting*)&DAT_1420a3c50 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a3c50);
}
