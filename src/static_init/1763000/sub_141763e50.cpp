// name: Setting_fCombatDialogueGroupStrategyDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4f08 is the setting "fCombatDialogueGroupStrategyDistanceMult")
// sub_141763e50: store GameSettingCollection vtable into global setting, call vfunc+0x10 on singleton, then release.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4f08;

namespace {
struct SettingRelease {
    ~SettingRelease() { ((Setting*)&DAT_1420a4f08)->Destroy(); }
};
}

extern "C" void sub_141763e50() {
    SettingRelease g;
    DAT_1420a4f08 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a4f08);
}
