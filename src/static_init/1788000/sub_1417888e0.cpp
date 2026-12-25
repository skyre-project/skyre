// name: Setting_sValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad5f0 is the setting "sValue")
// Init global SettingT<GameSettingCollection> object: set vtable, register via singleton vfunc +0x10, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420ad5f0[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420ad5f0)->Destroy(); }
};
}

extern "C" void sub_1417888e0() {
    SettingGuard g;
    *(void**)DAT_1420ad5f0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420ad5f0);
}
