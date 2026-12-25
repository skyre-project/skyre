// name: Setting_bLoadCollatedAnimTextData_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3bb8 is the setting "bLoadCollatedAnimTextData:Animation")
// sub_141790180: stores SettingT<INISettingCollection> vtable into DAT_1420b3bb8, calls getter, vfunc+0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b3bb8;

extern "C" void sub_141790180(void) {
    try {
        DAT_1420b3bb8 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting(&DAT_1420b3bb8);
        ((Setting*)&DAT_1420b3bb8)->Destroy();
    } catch (...) {
        throw;
    }
}
