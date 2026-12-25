// name: Setting_f1stPitchOffsetMouseMaxLag_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba198 is the setting "f1stPitchOffsetMouseMaxLag:Camera")
// sub_1417a3030: store vtable into global, call getter, dispatch vslot+0x10 on result, dtor global.
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420ba198;

extern "C" void sub_1417a3030(void) {
    try {
        DAT_1420ba198 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting(&DAT_1420ba198);
        Setting_dtor_c2320(&DAT_1420ba198);
    } catch (...) {
        throw;
    }
}
