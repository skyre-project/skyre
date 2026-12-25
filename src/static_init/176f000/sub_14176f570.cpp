// name: Setting_fDifficultyDamageMultiplier_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9600 is the setting "fDifficultyDamageMultiplier")
// sub_14176f570: set global settings vtable ptr, virtual-call via getter result, then destroy the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9600;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a9600)->Destroy(); }
};
}

extern "C" void sub_14176f570(void) {
    SettingGuard g;
    DAT_1420a9600 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a9600);
}
