// name: Setting_fSafeZoneXWide_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d2f70 is the setting "fSafeZoneXWide:Interface")
// sub_1417b5680: init SettingT<INISettingCollection> global vtable, call getter vfunc+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d2f70;

extern "C" void sub_1417b5680(void) {
    try {
        DAT_1420d2f70 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d2f70);
        ((Setting*)&DAT_1420d2f70)->Destroy();
    } catch (...) {
        throw;
    }
}
