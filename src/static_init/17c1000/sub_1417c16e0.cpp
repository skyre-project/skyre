// name: Setting_uShadowFilterType_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6b60 is the setting "uShadowFilterType:Display")
// sub_1417c16e0: init INISettingCollection setting-global vftable, dispatch via registry getter, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d6b60;

extern "C" void sub_1417c16e0(void) {
    try {
        DAT_1420d6b60 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d6b60);
        ((Setting*)&DAT_1420d6b60)->Destroy();
    } catch (...) {
        throw;
    }
}
