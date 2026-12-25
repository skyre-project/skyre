// name: Setting_fRatioIncreasePerSeconds_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d0460 is the setting "fRatioIncreasePerSeconds:Display")
// sub_1417b3390: init global setting vtable slot, virtual call on sub_14019d780 result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d0460;

extern "C" void sub_1417b3390(void) {
    try {
        DAT_1420d0460 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420d0460);
        ((Setting*)&DAT_1420d0460)->Destroy();
    } catch (...) {
        throw;
    }
}
