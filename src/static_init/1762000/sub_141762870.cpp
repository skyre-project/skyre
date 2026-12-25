// name: Setting_fBlockPowerAttackMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7e78 is the setting "fBlockPowerAttackMult")
// sub_141762870: init global SettingT<GameSettingCollection> vtable, call vfunc+0x10 on singleton, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7e78;

namespace {
struct CleanupGuard {
    ~CleanupGuard() { ((Setting*)&DAT_1420a7e78)->Destroy(); }
};
}

extern "C" void sub_141762870() {
    CleanupGuard g;
    DAT_1420a7e78 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a7e78);
}
