// name: Setting_sMenuDisplayXBoxSaveMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac288 is the setting "sMenuDisplayXBoxSaveMessage")
// sub_141781e00: install SettingT<GameSettingCollection> vtable in global, notify collection via vslot 2, then tear down the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac288;

extern "C" void sub_141781e00(void) {
    try {
        DAT_1420ac288 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ac288);
        ((Setting*)&DAT_1420ac288)->Destroy();
    } catch (...) {
        throw;
    }
}
