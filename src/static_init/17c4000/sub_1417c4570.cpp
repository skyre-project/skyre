// name: Setting_bDeactivateAOOnSnow_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8938 is the setting "bDeactivateAOOnSnow:Display")
// sub_1417c4570: init global vtable slot, dispatch via singleton vfunc +0x10, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8938;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void sub_1417c4570(void) {
    try {
        DAT_1420d8938 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420d8938);
        ((Setting*)&DAT_1420d8938)->Destroy();
    } catch (...) {
        throw;
    }
}
