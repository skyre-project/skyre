// name: Setting_sStealFrom_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aee50 is the setting "sStealFrom")
// sub_141787e40: install SettingT<GameSettingCollection> vftable into global, register it with the GameSettingCollection singleton (vslot 2), then tear it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420aee50[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141787e40(void) {
    try {
        *(void**)DAT_1420aee50 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420aee50);
        ((Setting*)DAT_1420aee50)->Destroy();
    } catch (...) {
        throw;
    }
}
