// name: Setting_iRetainDirectoryStringTable_Archive_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6008 is the setting "iRetainDirectoryStringTable:Archive")
// sub_141795ef0: init global Setting vftable ptr, call vfunc on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_1420b6008[];

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141795ef0() {
    try {
        *(void**)DAT_1420b6008 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)DAT_1420b6008);
        ((Setting*)DAT_1420b6008)->Destroy();
    } catch (...) {
        throw;
    }
}
