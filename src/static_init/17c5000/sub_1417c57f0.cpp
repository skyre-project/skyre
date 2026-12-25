// name: Setting_bEnableSnowMask_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8da0 is the setting "bEnableSnowMask:Display")
// sub_1417c57f0: static-init thunk; sets DAT_1420d8da0 to a vtable, calls sub_14019d780, dispatches vslot+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d8da0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417c57f0(void) {
    try {
        DAT_1420d8da0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420d8da0);
        ((Setting*)&DAT_1420d8da0)->Destroy();
    } catch (...) {
        throw;
    }
}
