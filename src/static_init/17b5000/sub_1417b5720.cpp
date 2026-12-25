// name: Setting_fSafeZoneYWide_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d2f88 is the setting "fSafeZoneYWide:Interface")
// sub_1417b5720: init static INISettingCollection setting global, dispatch vfunc+0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d2f88;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b5720(void) {
    try {
        DAT_1420d2f88 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420d2f88);
        ((Setting*)&DAT_1420d2f88)->Destroy();
    } catch (...) {
        throw;
    }
}
