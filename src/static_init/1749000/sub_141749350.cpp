// name: Setting_bPreventHavokAddAll_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207bc78 is the setting "bPreventHavokAddAll:HAVOK")
// sub_141749350: stores INISettingCollection vtable into DAT_14207bc78, invokes vfunc +0x10 on sub_14019d780() result, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207bc78;

extern "C" void sub_141749350(void) {
    try {
        DAT_14207bc78 = SettingT_INISettingCollection_vftable;
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->RemoveSetting((void*)&DAT_14207bc78);
        ((Setting*)&DAT_14207bc78)->Destroy();
    } catch (...) {
        throw;
    }
}
