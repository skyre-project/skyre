// name: Setting_bFootIK_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5af8 is the setting "bFootIK:Animation")
// sub_1417b0820: init INISettingCollection setting global via vtable dispatch, then finalize it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420c5af8;

extern "C" void sub_1417b0820(void) {
    try {
        DAT_1420c5af8 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420c5af8);
        ((Setting*)&DAT_1420c5af8)->Destroy();
    } catch (...) {
        throw;
    }
}
