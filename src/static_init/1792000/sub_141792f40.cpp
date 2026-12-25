// name: Setting_uiDynamicPostRenderBatch_JobList_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b51f0 is the setting "uiDynamicPostRenderBatch:JobList")
// sub_141792f40: init global setting object vptr, call getter, dispatch vslot 2, then call sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b51f0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141792f40() {
    try {
        DAT_1420b51f0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b51f0);
        ((Setting*)&DAT_1420b51f0)->Destroy();
    } catch (...) {
        throw;
    }
}
