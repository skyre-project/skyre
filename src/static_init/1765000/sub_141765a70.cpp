// name: Setting_fCombatYieldTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5148 is the setting "fCombatYieldTime")
// Stores SettingT vtable into global, calls vfunc+0x10 on singleton, then tears down the global via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5148;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a5148)->Destroy(); }
};
}

extern "C" void sub_141765a70() {
    SettingGuard g;
    DAT_1420a5148 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a5148);
}
