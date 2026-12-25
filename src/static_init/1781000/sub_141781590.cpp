// name: Setting_sLockBroken_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420accd8 is the setting "sLockBroken")
// sub_141781590: stores SettingT<GameSettingCollection> vtable in global, registers it via singleton vtable+0x10, then cleans up.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420accd8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420accd8)->Destroy(); }
};
}

extern "C" void sub_141781590() {
    SettingGuard g;
    DAT_1420accd8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420accd8);
}
