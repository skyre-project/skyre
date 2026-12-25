// name: Setting_sForcedLoadScreenEditorID_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420baf38 is the setting "sForcedLoadScreenEditorID:Interface")
// Static init: set SettingT<INISettingCollection> vtable into global, register it with the INI collection singleton, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420baf38;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a75d0() {
    try {
        DAT_1420baf38 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420baf38);
        ((Setting*)&DAT_1420baf38)->Destroy();
    } catch (...) {
        throw;
    }
}
