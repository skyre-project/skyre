// name: Setting_fNoLODFarDistanceMin_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cf960 is the setting "fNoLODFarDistanceMin:Display")
// sub_1417b28e0: install SettingT<INISettingCollection> vtable into global, dispatch via singleton, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420cf960;

extern "C" void sub_1417b28e0(void) {
    try {
        DAT_1420cf960 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420cf960);
        ((Setting*)&DAT_1420cf960)->Destroy();
    } catch (...) {
        throw;
    }
}
