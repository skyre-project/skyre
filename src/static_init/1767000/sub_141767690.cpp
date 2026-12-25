// name: Setting_fGunSpreadSkillMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7698 is the setting "fGunSpreadSkillMult")
// sub_141767690: set static GameSettingCollection setting vtable, call virtual on singleton, then teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7698;

namespace {
struct SetGuard {
    ~SetGuard() { ((Setting*)&DAT_1420a7698)->Destroy(); }
};
}

extern "C" void sub_141767690() {
    SetGuard g;
    DAT_1420a7698 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a7698);
}
