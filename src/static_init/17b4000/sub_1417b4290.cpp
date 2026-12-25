// name: Setting_fAngleMax_LookIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1c78 is the setting "fAngleMax:LookIK")
// sub_1417b4290: store vtable into DAT_1420d1c78, vcall on sub_14019d780() result with it, then sub_140fc2320
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d1c78;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417b4290(void) {
    try {
        DAT_1420d1c78 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d1c78);
        ((Setting*)&DAT_1420d1c78)->Destroy();
    } catch (...) {
        throw;
    }
}
