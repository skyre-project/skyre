// name: Setting_iLocation_Y_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d02f8 is the setting "iLocation Y:Display")
// sub_1417b3490: store SettingT<INISettingCollection> vtable into global, virtual dispatch on sub_14019d780 result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d02f8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b3490(void) {
    try {
        DAT_1420d02f8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d02f8);
        ((Setting*)&DAT_1420d02f8)->Destroy();
    } catch (...) {
        throw;
    }
}
