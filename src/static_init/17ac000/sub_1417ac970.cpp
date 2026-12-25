// name: Setting_fWorldMapDepthBlurScale_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc648 is the setting "fWorldMapDepthBlurScale:MapMenu")
// Sets up the global INI setting object at DAT_1420bc648, binds it via the singleton's vslot 0x10, then finalizes it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc648;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417ac970(void) {
    try {
        DAT_1420bc648 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bc648);
        ((Setting*)&DAT_1420bc648)->Destroy();
    } catch (...) {
        throw;
    }
}
