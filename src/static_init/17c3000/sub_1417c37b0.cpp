// name: Setting_bUseFilmicCurve_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7dc0 is the setting "bUseFilmicCurve:Display")
// sub_1417c37b0: init global INI setting vtable slot, virtual dispatch on sub_14019d780() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d7dc0;

extern "C" void sub_1417c37b0(void) {
    try {
        DAT_1420d7dc0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420d7dc0);
        ((Setting*)&DAT_1420d7dc0)->Destroy();
    } catch (...) {
        throw;
    }
}
