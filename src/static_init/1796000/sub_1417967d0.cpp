// name: Setting_sResourceArchiveList2_Archive_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b59a8 is the setting "sResourceArchiveList2:Archive")
// sub_1417967d0: init global SettingT<INISettingCollection> vtable slot, call virtual +0x10 on sub_14019d780() result, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b59a8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_1417967d0(void) {
    try {
        DAT_1420b59a8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b59a8);
        ((Setting*)&DAT_1420b59a8)->Destroy();
    } catch (...) {
        throw;
    }
}
