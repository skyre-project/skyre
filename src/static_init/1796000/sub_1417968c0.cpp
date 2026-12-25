// name: Setting_sResourceArchiveRetainFileNameList_Archive_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b59f0 is the setting "sResourceArchiveRetainFileNameList:Archive")
// sub_1417968c0: set global setting vtable, call vfunc+0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b59f0;

extern "C" void sub_1417968c0(void) {
    try {
        DAT_1420b59f0 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b59f0);
        ((Setting*)&DAT_1420b59f0)->Destroy();
    } catch (...) {
        throw;
    }
}
