// name: Setting_fCombatCastImmediateOffensiveMagicHoldTimeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2b70 is the setting "fCombatCastImmediateOffensiveMagicHoldTimeMin")
// sub_14175a080: set global settings vtable, call getter + vfunc+0x10 on result, then destroy global via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2b70;

namespace {
struct GlobalSettingGuard {
    ~GlobalSettingGuard() { ((Setting*)&DAT_1420a2b70)->Destroy(); }
};
}

extern "C" void sub_14175a080(void) {
    GlobalSettingGuard g;
    DAT_1420a2b70 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a2b70);
}
