// name: Setting_fCombatFlankingMaxTurnAngle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2300 is the setting "fCombatFlankingMaxTurnAngle")
// sub_14175c150: init SettingT<GameSettingCollection> global vtable, virtual-call on settings collection, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2300;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14175c150(void) {
    SettingGuard g = { (Setting*)&DAT_1420a2300 };
    DAT_1420a2300 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a2300);
}
