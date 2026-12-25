// name: Setting_uiDynamicActorAnimBatch_JobList_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5208 is the setting "uiDynamicActorAnimBatch:JobList")
// sub_141792ea0: stores vtable into DAT_1420b5208, virtual-dispatches via sub_14019d780 result, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5208;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141792ea0(void) {
    try {
        DAT_1420b5208 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b5208);
        ((Setting*)&DAT_1420b5208)->Destroy();
    } catch (...) {
        throw;
    }
}
