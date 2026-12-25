// name: Setting_sCantInstallModInvalid_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae910 is the setting "sCantInstallModInvalid")
// Stores GameSettingCollection setting vtable into global, invokes virtual slot 0x10 on singleton, then tears down the setting.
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
extern "C" void* DAT_1420ae910;

namespace {
struct SettingGuard {
    __forceinline ~SettingGuard() { ((Setting*)&DAT_1420ae910)->Destroy(); }
};
}

extern "C" void sub_14177cef0(void) {
    SettingGuard g;
    DAT_1420ae910 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420ae910);
}
