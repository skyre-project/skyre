// name: Setting_fNormalDoorFadeWait_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b0d8 is the setting "fNormalDoorFadeWait:General")
// sub_141746fe0: init global INISettingCollection vtable slot, call factory vfunc+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207b0d8;

extern "C" void sub_141746fe0(void) {
    try {
        DAT_14207b0d8 = SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_14207b0d8);
        ((Setting*)&DAT_14207b0d8)->Destroy();
    } catch (...) {
        throw;
    }
}
