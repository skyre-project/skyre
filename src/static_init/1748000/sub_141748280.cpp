// name: Setting_bCurrentCellOnly_Landscape_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b878 is the setting "bCurrentCellOnly:Landscape")
// sub_141748280: init global setting object vptr, register via virtual +0x10 on singleton, then sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207b878;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_141748280(void) {
    try {
        DAT_14207b878 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_14207b878);
        ((Setting*)&DAT_14207b878)->Destroy();
    } catch (...) {
        throw;
    }
}
