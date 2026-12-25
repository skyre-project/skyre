// name: Setting_fTexturePctThreshold_Grass_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b8a8 is the setting "fTexturePctThreshold:Grass")
// Static-init: set INI setting vtable, register with INISettingCollection, then finalize setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_14207b8a8[];
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_141748460()
{
    try {
        *(void**)DAT_14207b8a8 = SettingT_INISettingCollection_vftable;
        INISettingCollection* coll = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        coll->RemoveSetting(DAT_14207b8a8);
        ((Setting*)DAT_14207b8a8)->Destroy();
    } catch (...) {
        throw;
    }
}
