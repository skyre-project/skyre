// name: Setting_fReflectionsIntensityScale_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d86c0 is the setting "fReflectionsIntensityScale:Display")
// Stores SettingT<INISettingCollection> vtable into DAT_1420d86c0, calls vfunc+0x10 on sub_14019d780() result, then sub_140fc2320(&DAT).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d86c0;

extern "C" void sub_1417c4430(void) {
    try {
        DAT_1420d86c0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420d86c0);
        ((Setting*)&DAT_1420d86c0)->Destroy();
    } catch (...) {
        throw;
    }
}
