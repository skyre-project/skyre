// name: Setting_sCantHotkeyItem_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aecb8 is the setting "sCantHotkeyItem")
// sub_14177ce50: set global setting vtable, dispatch vfunc+0x10 on sub_1401499e0() result, then tear down the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aecb8;

namespace {
struct SettingGuard {
    __forceinline ~SettingGuard() { ((Setting*)&DAT_1420aecb8)->Destroy(); }
};
}

extern "C" void sub_14177ce50() {
    SettingGuard g;
    DAT_1420aecb8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aecb8);
}
