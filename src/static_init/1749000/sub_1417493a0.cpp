// name: Setting_bPreventHavokAddClutter_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207bc60 is the setting "bPreventHavokAddClutter:HAVOK")
// sub_1417493a0: init static SettingT<INISettingCollection> global, register via singleton vfunc +0x10, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207bc60;

extern "C" void sub_1417493a0(void) {
    try {
        DAT_14207bc60 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_14207bc60);
        ((Setting*)&DAT_14207bc60)->Destroy();
    } catch (...) {
        throw;
    }
}
