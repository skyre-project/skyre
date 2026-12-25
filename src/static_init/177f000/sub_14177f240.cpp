// name: Setting_sExitGameAffirm_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae3b8 is the setting "sExitGameAffirm")
// sub_14177f240: set global settings vtable, call getter, virtual dispatch slot 0x10 on result, then destroy global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae3b8;

namespace {
struct SettingGuard {
    __forceinline ~SettingGuard() { ((Setting*)&DAT_1420ae3b8)->Destroy(); }
};
}

extern "C" void sub_14177f240(void) {
    SettingGuard g;
    DAT_1420ae3b8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ae3b8);
}
