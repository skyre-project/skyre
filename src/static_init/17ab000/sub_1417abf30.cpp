// name: Setting_fMapLocalMinFrustumWidth_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc350 is the setting "fMapLocalMinFrustumWidth:MapMenu")
// sub_1417abf30: set DAT_1420bc350 to the INISettingCollection vftable, call vfunc+0x10 on sub_14019d780() result with it, then call sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420bc350;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_1417abf30(void) {
    try {
        DAT_1420bc350 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420bc350);
        ((Setting*)&DAT_1420bc350)->Destroy();
    } catch (...) {
        throw;
    }
}
