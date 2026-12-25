// name: Setting_iHWThread3_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1838 is the setting "iHWThread3:General")
// sub_1417b3a00: store SettingT<INISettingCollection> vftable into DAT_1420d1838, call vslot+0x10 on sub_14019d780() result, then sub_140fc2320(&DAT_1420d1838).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1838;

extern "C" void sub_1417b3a00()
{
    try {
        DAT_1420d1838 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d1838);
        ((Setting*)&DAT_1420d1838)->Destroy();
    } catch (...) {
        throw;
    }
}
