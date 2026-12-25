// name: Setting_fIndRadius_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8b00 is the setting "fIndRadius:Display")
// sub_1417c5150: store vtable into DAT_1420d8b00, virtual call on sub_14019d780() result, then sub_140fc2320(&DAT_1420d8b00).
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8b00;

extern "C" void sub_1417c5150(void) {
    try {
        DAT_1420d8b00 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d8b00);
        Setting_dtor_c2320((void*)&DAT_1420d8b00);
    } catch (...) {
        throw;
    }
}
