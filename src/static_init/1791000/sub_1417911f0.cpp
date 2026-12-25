// name: Setting_bTESTGameDataWait_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4230 is the setting "bTESTGameDataWait:Bethesda.net")
// sub_1417911f0: sets global vtable slot, calls getter, virtual +0x10 on result, then sub_140fc2320 on the slot.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b4230;

extern "C" void sub_1417911f0(void) {
    try {
        DAT_1420b4230 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting(&DAT_1420b4230);
        ((Setting*)&DAT_1420b4230)->Destroy();
    } catch (...) {
        throw;
    }
}
