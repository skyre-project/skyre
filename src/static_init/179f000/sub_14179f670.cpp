// name: Setting_fOutsideDialogueAngleRotationDampen_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b86c8 is the setting "fOutsideDialogueAngleRotationDampen:Controls")
// Static-init thunk: sets global vtable ptr, calls getter, virtual-dispatches with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420b86c8;

extern "C" void sub_14179f670(void) {
    try {
        DAT_1420b86c8 = vtbl_1417ee3f8;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting(&DAT_1420b86c8);
        ((Setting*)&DAT_1420b86c8)->Destroy();
    } catch (...) {
        throw;
    }
}
