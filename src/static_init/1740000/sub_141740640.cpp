// name: Setting_sLocalMasterPath_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077ca0 is the setting "sLocalMasterPath:General")
// Static-init thunk: init global INI setting vtable, register via getter vfunc +0x10, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077ca0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141740640() {
    try {
        DAT_142077ca0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_142077ca0);
        ((Setting*)&DAT_142077ca0)->Destroy();
    } catch (...) {
        throw;
    }
}
