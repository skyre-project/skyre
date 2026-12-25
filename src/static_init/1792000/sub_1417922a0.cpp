// name: Setting_fMaxHighlightRadius_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4b60 is the setting "fMaxHighlightRadius:Audio")
// sub_1417922a0: store vtable into DAT_1420b4b60, vcall +0x10 on sub_14019d780() result, then sub_140fc2320(&DAT_1420b4b60).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b4b60;

extern "C" void sub_1417922a0(void) {
    try {
        DAT_1420b4b60 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b4b60);
        ((Setting*)&DAT_1420b4b60)->Destroy();
    } catch (...) {
        throw;
    }
}
