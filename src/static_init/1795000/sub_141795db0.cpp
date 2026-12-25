// name: Setting_iFPSClamp_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5b88 is the setting "iFPSClamp:General")
// sub_141795db0: store vtable ptr into global, vfunc(+0x10) dispatch on sub_14019d780() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5b88;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141795db0(void) {
    try {
        DAT_1420b5b88 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b5b88);
        ((Setting*)&DAT_1420b5b88)->Destroy();
    } catch (...) {
        throw;
    }
}
