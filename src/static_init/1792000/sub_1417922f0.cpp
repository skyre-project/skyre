// name: Setting_fMenuModeFadeInTime_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4b18 is the setting "fMenuModeFadeInTime:Audio")
// sub_1417922f0: init global INI vtable slot, call sub_14019d780()->vfunc[+0x10](obj,&g), then sub_140fc2320(&g)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b4b18;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417922f0() {
    try {
        DAT_1420b4b18 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b4b18);
        ((Setting*)&DAT_1420b4b18)->Destroy();
    } catch (...) {
        throw;
    }
}
