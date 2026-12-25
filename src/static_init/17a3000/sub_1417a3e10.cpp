// name: Setting_iAnimatedTransitionMillis_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba4c0 is the setting "iAnimatedTransitionMillis:Camera")
// sub_1417a3e10: store INISettingCollection vtable into DAT_1420ba4c0, dispatch via vslot 0x10, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba4c0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a3e10(void) {
    try {
        DAT_1420ba4c0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420ba4c0);
        ((Setting*)&DAT_1420ba4c0)->Destroy();
    } catch (...) {
        throw;
    }
}
