// name: Setting_iHWThread4_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1850 is the setting "iHWThread4:General")
// sub_1417b3a50: store INISettingCollection vtable into global, dispatch via object slot +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1850;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b3a50(void) {
    try {
        DAT_1420d1850 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d1850);
        ((Setting*)&DAT_1420d1850)->Destroy();
    } catch (...) {
        throw;
    }
}
