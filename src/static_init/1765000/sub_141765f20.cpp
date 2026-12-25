// name: Setting_fDamagePCSkillMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7020 is the setting "fDamagePCSkillMax")
// Stores SettingT<GameSettingCollection> vtable into global, calls vfunc+0x10 on singleton, then releases the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7020;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a7020)->Destroy(); }
};
}

extern "C" void sub_141765f20(void) {
    SettingGuard g;
    DAT_1420a7020 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a7020);
}
