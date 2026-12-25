// name: Setting_fAnimInterpSlop_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5ae0 is the setting "fAnimInterpSlop:Animation")
// sub_1417b09b0: init DAT_1420c5ae0 with SettingT<INISettingCollection> vftable, dispatch via registry object, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420c5ae0;

extern "C" void sub_1417b09b0(void) {
    try {
        DAT_1420c5ae0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420c5ae0);
        ((Setting*)&DAT_1420c5ae0)->Destroy();
    } catch (...) {
        throw;
    }
}
