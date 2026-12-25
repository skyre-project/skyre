// name: Setting_fDialogueHardStopAngle1P_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8698 is the setting "fDialogueHardStopAngle1P:Controls")
// Stores vftable into DAT_1420b8698, calls singleton virtual +0x10 on it, then sub_140fc2320(&DAT_1420b8698).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b8698;

extern "C" void sub_14179e810(void) {
    try {
        DAT_1420b8698 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b8698);
        ((Setting*)&DAT_1420b8698)->Destroy();
    } catch (...) {
        throw;
    }
}
