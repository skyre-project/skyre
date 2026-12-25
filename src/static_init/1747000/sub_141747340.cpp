// name: Setting_f1PBoltTiltUpAngle_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b368 is the setting "f1PBoltTiltUpAngle:Combat")
// sub_141747340: store vtable ptr to DAT_14207b368, virtual-call on sub_14019d780() result, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207b368;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141747340(void) {
    try {
        DAT_14207b368 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_14207b368);
        ((Setting*)&DAT_14207b368)->Destroy();
    } catch (...) {
        throw;
    }
}
