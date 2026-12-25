// name: Setting_fFootRaisedGain_FootIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1d50 is the setting "fFootRaisedGain:FootIK")
// sub_1417b46a0: set DAT_1420d1d50 to a vtable, virtual-call the singleton from sub_14019d780 on it, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1d50;

extern "C" void sub_1417b46a0(void) {
    try {
        DAT_1420d1d50 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420d1d50);
        ((Setting*)&DAT_1420d1d50)->Destroy();
    } catch (...) {
        throw;
    }
}
