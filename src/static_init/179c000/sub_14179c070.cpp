// name: Setting_fFlyingMountSlowestSpeedMult_GENERAL_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7590 is the setting "fFlyingMountSlowestSpeedMult:GENERAL")
// sub_14179c070: init SettingT<INISettingCollection> global vtable, register via INI collection vslot 0x10, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b7590;

extern "C" void sub_14179c070(void) {
    try {
        DAT_1420b7590 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b7590);
        ((Setting*)&DAT_1420b7590)->Destroy();
    } catch (...) {
        throw;
    }
}
