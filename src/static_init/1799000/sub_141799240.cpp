// name: Setting_fPathLookAtPointTime_HeadTracking_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6b48 is the setting "fPathLookAtPointTime:HeadTracking")
// sub_141799240: set global INI setting vtable, call getter, virtual +0x10 on result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b6b48;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141799240() {
    try {
        DAT_1420b6b48 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420b6b48);
        ((Setting*)&DAT_1420b6b48)->Destroy();
    } catch (...) {
        throw;
    }
}
