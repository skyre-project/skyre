// name: Setting_bTaskletCellTransformsUpdate_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b64a8 is the setting "bTaskletCellTransformsUpdate:General")
// sub_141797d70: static-init thunk; sets global vtable ptr, virtual-calls sub_14019d780() result with &global, then dtor(&global)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b64a8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141797d70(void) {
    try {
        DAT_1420b64a8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting(&DAT_1420b64a8);
        ((Setting*)&DAT_1420b64a8)->Destroy();
    } catch (...) {
        throw;
    }
}
