// name: Setting_fMaxTimeComplex_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1910 is the setting "fMaxTimeComplex:HAVOK")
// sub_1417b3910: store SettingT<INISettingCollection> vftable into DAT_1420d1910, dispatch vfunc+0x10 on sub_14019d780() result, then sub_140fc2320(&DAT_1420d1910).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1910;

extern "C" void sub_1417b3910(void) {
    try {
        DAT_1420d1910 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d1910);
        ((Setting*)&DAT_1420d1910)->Destroy();
    } catch (...) {
        throw;
    }
}
