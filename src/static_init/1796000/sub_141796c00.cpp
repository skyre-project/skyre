// name: Setting_sTestFile3_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5a38 is the setting "sTestFile3:General")
// sub_141796c00: init global INISettingCollection setting via vfunc+0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1420b5a38[];
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_141796c00(void) {
    try {
        *(void**)&Setting_sTestFile3_General[0] = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)Setting_sTestFile3_General);
        ((Setting*)Setting_sTestFile3_General)->Destroy();
    } catch (...) {
        throw;
    }
}
