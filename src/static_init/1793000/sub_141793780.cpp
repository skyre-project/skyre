// name: Setting_bAllowScriptedAutosave_SaveGame_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5480 is the setting "bAllowScriptedAutosave:SaveGame")
// sub_141793780: init INI setting global vtable, dispatch via returned object's vtbl+0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b5480;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141793780(void) {
    try {
        DAT_1420b5480 = vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b5480);
        ((Setting*)&DAT_1420b5480)->Destroy();
    } catch (...) {
        throw;
    }
}
