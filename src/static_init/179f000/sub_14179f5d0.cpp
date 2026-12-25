// name: Setting_fMoveGraphY3_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8770 is the setting "fMoveGraphY3:Controls")
// sub_14179f5d0: store vtable into global, virtual-call on getter result with &global, then call sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b8770;

extern "C" void sub_14179f5d0(void) {
    try {
        DAT_1420b8770 = vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420b8770);
        ((Setting*)&DAT_1420b8770)->Destroy();
    } catch (...) {
        throw;
    }
}
