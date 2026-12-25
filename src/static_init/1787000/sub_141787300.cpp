// name: Setting_sSexFemalePronoun_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae9e8 is the setting "sSexFemalePronoun")
// Static init: set SettingT<GameSettingCollection> vtable on a global setting, register it with the collection, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420ae9e8[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_141787300()
{
    try {
        *(void**)DAT_1420ae9e8 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* coll = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        coll->Remove(DAT_1420ae9e8);
        ((Setting*)DAT_1420ae9e8)->Destroy();
    } catch (...) {
        throw;
    }
}
