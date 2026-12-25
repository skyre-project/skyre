// name: Setting_sGenericCraftKeywordName08_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afd08 is the setting "sGenericCraftKeywordName08")
// Sets the SettingT<GameSettingCollection> vftable global, calls vslot+0x10 on the collection, then tears down the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420afd08;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177fab0() {
    try {
        DAT_1420afd08 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420afd08);
        ((Setting*)&DAT_1420afd08)->Destroy();
    } catch (...) {
        throw;
    }
}
