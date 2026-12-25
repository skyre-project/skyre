// name: Setting_sMenuDisplayShortXBoxSaveMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae628 is the setting "sMenuDisplayShortXBoxSaveMessage")
// Static init: set SettingT<GameSettingCollection> vtable on global setting, register it with the collection, then init.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae628;

extern "C" void sub_141781d60()
{
    try {
        DAT_1420ae628 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* coll = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        coll->Remove(&DAT_1420ae628);
        ((Setting*)&DAT_1420ae628)->Destroy();
    } catch (...) {
        throw;
    }
}
