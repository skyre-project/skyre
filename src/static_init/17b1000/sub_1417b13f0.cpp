// name: Setting_fRThumbDeadzoneMax_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ccde0 is the setting "fRThumbDeadzoneMax:Controls")
// sub_1417b13f0: set global vtable ptr, virtual-dispatch on sub_14019d780() result, then call sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ccde0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b13f0(void) {
    try {
        DAT_1420ccde0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420ccde0);
        ((Setting*)&DAT_1420ccde0)->Destroy();
    } catch (...) {
        throw;
    }
}
