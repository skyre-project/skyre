// name: Setting_fPitchZeroBlendTime_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba4f0 is the setting "fPitchZeroBlendTime:Camera")
// sub_1417a3dc0: static-init thunk; set global vtable slot, vcall on sub_14019d780() result, then finalize via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba4f0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417a3dc0(void) {
    try {
        DAT_1420ba4f0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420ba4f0);
        ((Setting*)&DAT_1420ba4f0)->Destroy();
    } catch (...) {
        throw;
    }
}
