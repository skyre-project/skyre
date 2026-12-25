// name: Setting_bAllowDeactivationWhileWarmStarting_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d17a8 is the setting "bAllowDeactivationWhileWarmStarting:HAVOK")
// sub_1417b35f0: set DAT_1420d17a8 to SettingT<INISettingCollection> vtable, dispatch via sub_14019d780 result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420d17a8;

extern "C" void sub_1417b35f0(void) {
    try {
        DAT_1420d17a8 = vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420d17a8);
        ((Setting*)&DAT_1420d17a8)->Destroy();
    } catch (...) {
        throw;
    }
}
