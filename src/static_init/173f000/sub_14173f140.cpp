// name: Setting_fMoveLimitMass_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077808 is the setting "fMoveLimitMass:HAVOK")
// Stores SettingT<INISettingCollection> vtable into global, calls getter + vfunc(+0x10) with it, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142077808;

extern "C" void sub_14173f140(void) {
    try {
        DAT_142077808 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_142077808);
        ((Setting*)&DAT_142077808)->Destroy();
    } catch (...) {
        throw;
    }
}
