// name: Setting_fSAOExpFactor_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8800 is the setting "fSAOExpFactor:Display")
// sub_1417c4930: install SettingT<INISettingCollection> vtable into DAT_1420d8800, dispatch slot +0x10 on singleton, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8800;

extern "C" void sub_1417c4930(void) {
    try {
        DAT_1420d8800 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420d8800);
        ((Setting*)&DAT_1420d8800)->Destroy();
    } catch (...) {
        throw;
    }
}
