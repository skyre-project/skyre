// name: Setting_sSurfaceTexture_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3a28 is the setting "sSurfaceTexture:Water")
// sub_14178f910: store vtable into DAT_1420b3a28, virtual-call on sub_14019d780() result, then sub_140fc2320(&DAT_1420b3a28).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b3a28;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14178f910() {
    try {
        DAT_1420b3a28 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420b3a28);
        ((Setting*)&DAT_1420b3a28)->Destroy();
    } catch (...) {
        throw;
    }
}
