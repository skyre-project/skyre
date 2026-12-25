// name: Setting_fAngleMaxEase_LookIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1c90 is the setting "fAngleMaxEase:LookIK")
// sub_1417b42e0: stores vtable ptr into DAT_1420d1c90, calls virtual +0x10 on sub_14019d780() result, then sub_140fc2320.
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1c90;

extern "C" void sub_1417b42e0(void) {
    try {
        DAT_1420d1c90 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d1c90);
        Setting_dtor_c2320((void*)&DAT_1420d1c90);
    } catch (...) {
        throw;
    }
}
