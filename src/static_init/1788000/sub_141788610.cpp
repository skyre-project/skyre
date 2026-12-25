// name: Setting_sTweenDisabledMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af498 is the setting "sTweenDisabledMessage")
// sub_141788610: store SettingT<GameSettingCollection> vtable into global, register it via collection vfunc+0x10, then tear down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af498;

extern "C" void sub_141788610(void) {
    try {
        DAT_1420af498 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420af498);
        ((Setting*)&DAT_1420af498)->Destroy();
    } catch (...) {
        throw;
    }
}
