// name: Setting_fActivatePickRadius_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e4a8 is the setting "fActivatePickRadius:Interface")
// sub_14174ddc0: init INISettingCollection setting global via vcall and finalize
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209e4a8;

extern "C" void sub_14174ddc0(void) {
    try {
        DAT_14209e4a8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_14209e4a8);
        ((Setting*)&DAT_14209e4a8)->Destroy();
    } catch (...) {
        throw;
    }
}
