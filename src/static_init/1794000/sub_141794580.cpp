// name: Setting_sIntroSequence_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5720 is the setting "sIntroSequence:General")
// sub_141794580: init global SettingT<INISettingCollection> vtable, call singleton vfunc+0x10 with it, then finalize it
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b5720;
extern "C" char DAT_1417ee3f8[];

extern "C" void sub_141794580(void) {
    try {
        DAT_1420b5720 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420b5720);
        ((Setting*)&DAT_1420b5720)->Destroy();
    } catch (...) {
        throw;
    }
}
