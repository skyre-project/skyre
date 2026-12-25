// name: Setting_fAIShoutRetryDelaySeconds_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a06b0 is the setting "fAIShoutRetryDelaySeconds")
// sub_141750800: init global SettingT<GameSettingCollection> vtable, register via singleton vcall at +0x10, then teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a06b0;

extern "C" void sub_141750800(void) {
    try {
        DAT_1420a06b0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a06b0);
        ((Setting*)&DAT_1420a06b0)->Destroy();
    } catch (...) {
        throw;
    }
}
