// name: Setting_fIBLFGlobalIntensity_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8670 is the setting "fIBLFGlobalIntensity:Display")
// sub_1417c3ee0: install SettingT<INISettingCollection> vtable into global, virtual-call on singleton, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8670;

extern "C" void sub_1417c3ee0(void) {
    try {
        DAT_1420d8670 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d8670);
        ((Setting*)&DAT_1420d8670)->Destroy();
    } catch (...) {
        throw;
    }
}
