// name: Setting_fNPCHealthLevelBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8f70 is the setting "fNPCHealthLevelBonus")
// sub_1417716e0: store SettingT<GameSettingCollection> vftable into global, call getter, virtual dispatch on it, then finalize global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a8f70;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417716e0(void) {
    try {
        DAT_1420a8f70 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a8f70);
        ((Setting*)&DAT_1420a8f70)->Destroy();
    } catch (...) {
        throw;
    }
}
